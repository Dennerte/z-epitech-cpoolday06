/*
** EPITECH PROJECT, 2025
** Testing my_strncpy
** File description:
** Test function for the my_strncpy function
*/

#include <criterion/criterion.h>

Test(my_strncpy, test)
{
    char dest[6] = {0};

    my_strncpy(dest, "HelloWorld", 5);
    cr_assert_str_eq(dest, "Hello");
}
