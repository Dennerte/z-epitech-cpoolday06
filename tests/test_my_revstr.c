/*
** EPITECH PROJECT, 2025
** Test my_revstr
** File description:
** Test function for the my_revstr function
*/

#include <criterion/criterion.h>

Test(my_revstr, test)
{
    char dest[] = "Hello";

    my_revstr(dest);
    cr_assert_str_eq(dest, "olleH");
}
