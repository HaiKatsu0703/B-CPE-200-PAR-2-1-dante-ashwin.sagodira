/*
** EPITECH PROJECT, 2021
** generator
** File description:
** generator
*/

#include <stddef.h>
#include <stdlib.h>
#include "dante.h"
#include "stdio.h"

char **create_road(char **map, int **cpy)
{
    int random;
    int x = 0;
    int y = 0;

    while (x < 9 && y < 9) {
        if (cpy[x + 1][y] == 0 || cpy[x][y + 1] == 0) {
            if (random % 2 == 0) {
                map[y][x + 1] = '*';
                cpy[y][x + 1] = 1;
                x++;
                random += x + y;
            }
            if (random % 2 == 1) {
                map[y + 1][x] = '*';
                cpy[y + 1][x] = 1;
                y++;
                random += x + y;
            }
        }
    }
    for (int i = 0; i != 10; i++)
        my_putstr(map[i]);
    return map;
}

char **generate(int x, int y)
{
    int count = 0;
    char **map = malloc(sizeof(char *) * x * y + 1);

    for (int test = 0; test < y; test++) {
        char *str = malloc(sizeof(char) * x + 1);
        for (int la = 0; la < x; la++)
            str[la] = '|';
        map[count] = str;
        map[count][x] = '\n';
        count++;
    }
    map[count - 1][x] = '\0';
    return map;
}

int **map_visited(int x, int y)
{
    int count = 0;
    int **map = malloc(sizeof(int *) * x * y + 1);

    for (int z = 0; z < y; z++) {
        int *int_map = malloc(sizeof(int) * x + 1);
        for (int i = 0; i < x; i++)
            int_map[i] = 0;
        map[count] = int_map;
        map[count][x] = '\n';
        count++;
    }
    map[count - 1][x] = '\0';
    return map;
}

int main(int ac, char **av)
{
    char **map = generate(my_getnbr(av[1]), my_getnbr(av[2]));
    int **cpy = map_visited(my_getnbr(av[1]), my_getnbr(av[2]));
    cpy[0][0] = 1;
    map[0][0] = '*';

    map = create_road(map, cpy);

    //for (int i = 0; i != my_getnbr(av[2]); i++) {
    //    for (int j = 0; j != my_getnbr(av[1]); j++) {
    //        my_put_nbr(cpy[i][j]);
    //    }
    //    my_putchar('\n');
    //}
    return 0;
}
