#!/usr/bin/env bash
# Usage: bash test_vect2.sh [directory containing vect2.hpp]
set -u
student_dir=${1:-.}
if [[ ! -f "$student_dir/vect2.hpp" ]]; then
    printf 'ERROR: Cannot find %s/vect2.hpp\n' "$student_dir" >&2
    exit 2
fi
student_dir=$(cd "$student_dir" && pwd) || exit 2
work=$(mktemp -d) || exit 2
trap 'rm -rf "$work"' EXIT
mkdir -p "$work/reference" || exit 2
cat > "$work/main.cpp" <<'CPP'
#include "vect2.hpp"
#include <iostream>

int main()
{
    vect2 v1;
    vect2 v2(1, 2);
    const vect2 v3(v2);
    vect2 v4 = v2;
    std::cout << "v1: " << v1 << std::endl;
    std::cout << "v1: " << "{" << v1[0] << ", " << v1[1] << "}" << std::endl;
    std::cout << "v2: " << v2 << std::endl;
    std::cout << "v3: " << v3 << std::endl;
    std::cout << "v4: " << v4 << std::endl;
    std::cout << v4++ << std::endl;
    std::cout << ++v4 << std::endl;
    std::cout << v4-- << std::endl;
    std::cout << --v4 << std::endl;
    v2 += v3;
    v1 -= v2;
    v2 = v3 + v3 * 2;
    v2 = 3 * v2;
    v2 += v2 += v3;
    v1 *= 42;
    v1 = v1 - v1 + v1;
    std::cout << "v1: " << v1 << std::endl;
    std::cout << "v2: " << v2 << std::endl;
    std::cout << "-v2: " << -v2 << std::endl;
    std::cout << "v1[1]: " << v1[1] << std::endl;
    v1[1] = 12;
    std::cout << "v1[1]: " << v1[1] << std::endl;
    std::cout << "v3[1]: " << v3[1] << std::endl;
    std::cout << "v1 == v3: " << (v1 == v3) << std::endl;
    std::cout << "v1 == v1: " << (v1 == v1) << std::endl;
    std::cout << "v1 != v3: " << (v1 != v3) << std::endl;
    std::cout << "v1 != v1: " << (v1 != v1) << std::endl;
}
CPP
cat > "$work/reference/vect2.hpp" <<'CPP'
#ifndef VECT2_HPP
#define VECT2_HPP
#include <iostream>
class vect2
{
private:
    int _v[2];
public:
    vect2() { _v[0] = 0; _v[1] = 0; }
    vect2(int x, int y) { _v[0] = x; _v[1] = y; }
    vect2(const vect2 &other) { *this = other; }
    ~vect2() {}
    vect2 &operator=(const vect2 &other)
    {
        _v[0] = other._v[0]; _v[1] = other._v[1]; return *this;
    }
    int &operator[](int index) { return _v[index]; }
    const int &operator[](int index) const { return _v[index]; }
    vect2 &operator+=(const vect2 &other)
    {
        _v[0] += other._v[0]; _v[1] += other._v[1]; return *this;
    }
    vect2 &operator-=(const vect2 &other)
    {
        _v[0] -= other._v[0]; _v[1] -= other._v[1]; return *this;
    }
    vect2 &operator*=(int n) { _v[0] *= n; _v[1] *= n; return *this; }
    vect2 operator+(const vect2 &other) const
    { vect2 tmp(*this); tmp += other; return tmp; }
    vect2 operator-(const vect2 &other) const
    { vect2 tmp(*this); tmp -= other; return tmp; }
    vect2 operator*(int n) const
    { vect2 tmp(*this); tmp *= n; return tmp; }
    vect2 operator-() const { return vect2(-_v[0], -_v[1]); }
    vect2 &operator++() { ++_v[0]; ++_v[1]; return *this; }
    vect2 operator++(int) { vect2 tmp(*this); ++(*this); return tmp; }
    vect2 &operator--() { --_v[0]; --_v[1]; return *this; }
    vect2 operator--(int) { vect2 tmp(*this); --(*this); return tmp; }
    bool operator==(const vect2 &other) const
    { return _v[0] == other._v[0] && _v[1] == other._v[1]; }
    bool operator!=(const vect2 &other) const { return !(*this == other); }
};
inline vect2 operator*(int n, const vect2 &v) { return v * n; }
inline std::ostream &operator<<(std::ostream &os, const vect2 &v)
{ return os << "{" << v[0] << ", " << v[1] << "}"; }
#endif
CPP
compiler=${CXX:-c++}
flags=(-Wall -Wextra -Werror -std=c++98)
student_sources=()
if [[ -f "$student_dir/vect2.cpp" ]]; then
    student_sources+=("$student_dir/vect2.cpp")
fi
printf 'Compiling reference implementation...\n'
if ! "$compiler" "${flags[@]}" -I"$work/reference" "$work/main.cpp" -o "$work/reference_program"; then
    printf 'ERROR: Reference compilation failed.\n' >&2
    exit 2
fi
printf 'Compiling your implementation...\n'
if ! "$compiler" "${flags[@]}" -I"$student_dir" "$work/main.cpp" "${student_sources[@]}" -o "$work/student_program"; then
    printf 'FAIL: Your code did not compile.\n' >&2
    exit 1
fi
# Linux (42) provides timeout; on systems without it, run normally.
run_program() {
    if command -v timeout >/dev/null 2>&1; then
        timeout 5s "$1"
    else
        "$1"
    fi
}
if ! run_program "$work/reference_program" > "$work/expected.txt"; then
    printf 'ERROR: Reference execution failed.\n' >&2
    exit 2
fi
if ! run_program "$work/student_program" > "$work/actual.txt"; then
    printf 'FAIL: Your program crashed, timed out, or returned a nonzero status.\n' >&2
    exit 1
fi
printf '\nComparing outputs (including spaces and newlines)...\n'
diff -u --label 'EXPECTED (reference)' --label 'ACTUAL (your code)' "$work/expected.txt" "$work/actual.txt"
status=$?
if [[ $status -eq 0 ]]; then
    printf 'PASS: Both outputs are exactly identical.\n'
    printf '\nYour output:\n'
    cat "$work/actual.txt"
elif [[ $status -eq 1 ]]; then
    printf '\nFAIL: Outputs differ. Lines with - are expected; lines with + are yours.\n'
else
    printf 'ERROR: diff could not compare the outputs.\n' >&2
fi
exit "$status"
