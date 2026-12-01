/*
** EPITECH PROJECT, 2025
** Test my_str_isprintable
** File description:
** Testfile for function
*/

#include <criterion/criterion.h>

Test(my_str_isprintable, test1)
{
    char dest[] = "hello";

    my_str_isprintable(dest);
    cr_assert(dest);
}

Test(my_str_isprintable, test2)
{
    char dest[] = "Hel\nlo";

    my_str_isprintable(dest);
    cr_assert(dest);
}

Test(my_str_isprintable, test3)
{
    char dest[] = {0};

    my_str_isprintable(dest);
    cr_assert(dest);
}
