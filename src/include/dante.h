/*
** EPITECH PROJECT, 2020
** dante
** File description:
** dante
*/

#ifndef DANTE_H
#define DANTE_H

typedef struct CELL_s {
    int x;
    int y;
    int visited;
}CELL_t;

void my_putchar(char c);
int my_putstr(char const *str);
int my_strlen(char const *str);
int my_getnbr(char const *str);
int my_put_nbr(int nb);

#endif