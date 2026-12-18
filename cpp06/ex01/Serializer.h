/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/06 20:16:25 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/18 20:40:38 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERIALIZER_H
#define SERIALIZER_H

#include <stdint.h>
#include <string>

struct  Data
{
    int             age;
    std::string     name;
};

class   Serializer
{
    private:
        Serializer(void);
        ~Serializer(void);
        Serializer(const Serializer &rhs);
        Serializer &operator=(const Serializer &rhs);

    public:
        static uintptr_t serialize(Data *ptr);
        static Data* deserialize(uintptr_t raw);
};

#endif
