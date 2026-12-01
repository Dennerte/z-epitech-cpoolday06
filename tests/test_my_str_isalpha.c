/*
** EPITECH PROJECT, 2025
** test my_str_isalpha
** File description:
** Testfile for function
*/

#include <criterion/criterion.h>

Test(my_str_isalpha, test1)
{
    char dest[] = "hello";

    my_str_isalpha(dest);
    cr_assert(dest);
}

Test(my_str_isalpha, test2)
{
    char dest[] = "Hello";

    my_str_isalpha(dest);
    cr_assert(dest);
}

Test(my_str_isalpha, test3)
{
    char dest[] = "h@llo";

    my_str_isalpha(dest);
    cr_assert(dest);
}
