#include <stdint.h>
#include "Serializer.h"

Serializer::Serializer(void)
{
}

Serializer::~Serializer(void)
{
}

Serializer::Serializer(const Serializer &rhs)
{
	*this = rhs;
}

Serializer &Serializer::operator=(const Serializer &rhs)
{
	if (this != &rhs)
	{
		//
	}
	return (*this);
}

uintptr_t   Serializer::serialize(Data *ptr)
{
    uintptr_t value = reinterpret_cast<uintptr_t>(ptr);

    return (value);
}

Data*   Serializer::deserialize(uintptr_t raw)
{
    Data *ptr = reinterpret_cast<Data *>(raw);

    return (ptr);
}
