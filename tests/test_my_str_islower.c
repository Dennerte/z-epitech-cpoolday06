/* 
** EPITECH PROJECT, 2025
** test my_str_islower
** File description:
** Testfile for function
*/

#include <criterion/criterion.h>

Test(my_str_islower, test1)
{
    char dest[] = "hello";

    my_str_islower(dest);
    cr_assert(dest);
}

Test(my_str_islower, test2)
{
    char dest[] = "Hello";

    my_str_islower(dest);
    cr_assert(dest);
}

Test(my_str_islower, test3)
{
    char dest[] = "h@llo";

    my_str_islower(dest);
    cr_assert(dest);
}
