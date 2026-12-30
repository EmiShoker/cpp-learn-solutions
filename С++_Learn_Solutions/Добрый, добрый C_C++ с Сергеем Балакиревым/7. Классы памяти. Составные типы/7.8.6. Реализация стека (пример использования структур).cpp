// Дата сдачи: 2026-03-04

#include <stdlib.h>
#include <stdio.h>
#include <stdarg.h>


enum { name_length = 50, total_links = 50, max_path_station = 100 };

typedef struct tag_station {
    char name[name_length]; // название станции метро
    struct tag_station *links[total_links]; // связи станции метро с другими соседними станциями
    short count_links; // общее количество связей
    char fl_reserved; // зарезервированная переменная (полезна при реализации алгоритма поиска маршрута)
} STATION;

void set_station_links(STATION *st, int count_links, ...) {
    va_list ap;
    va_start(ap, count_links);
    for (int i = 0; i < count_links; i++) {
        st->links[i] = va_arg(ap, STATION *);
    }
    va_end(ap);
    st->count_links = count_links;
}

void find_path(STATION *from, STATION *to, STATION *path[], int *count_st) {
    if (from == to) {
        path[0] = from;
        *count_st = 1;
        return;
    }

    STATION *queue[max_path_station];
    int front = 0, rear = 0;

    struct {
        STATION *station;
        STATION *prev;
    } path_map[max_path_station];
    int path_map_index = 0;

    from->fl_reserved = 1;
    queue[rear++] = from; // Правильная инициализация очереди
    int found = 0;

    while (front < rear && !found) {
        STATION *current = queue[front++];
        for (int i = 0; i < current->count_links; i++) {
            STATION *neighbor = current->links[i];
            if (neighbor->fl_reserved == 0) {
                neighbor->fl_reserved = 1;
                queue[rear++] = neighbor;
                path_map[path_map_index].station = neighbor;
                path_map[path_map_index].prev = current;
                path_map_index++;
                if (neighbor == to) {
                    found = 1;
                    break;
                }
            }
        }
    }

    if (!found) {
        *count_st = 0;
        return;
    }

    int path_length = 0;
    STATION *current = to;
    path[path_length++] = current;

    while (current != from) {
        for (int i = 0; i < path_map_index; i++) {
            if (path_map[i].station == current) {
                current = path_map[i].prev;
                path[path_length++] = current;
                break;
            }
        }
    }

    // Переворачиваем путь
    for (int i = 0; i < path_length / 2; i++) {
        STATION *temp = path[i];
        path[i] = path[path_length - 1 - i];
        path[path_length - 1 - i] = temp;
    }

    // Обновляем количество станций в маршруте
    *count_st = path_length;

    // Сбрасываем флаги
    for (int i = 0; i < rear; i++) {
        queue[i]->fl_reserved = 0;
    }
}

int main(void) {
    STATION st[10] = {
        {"St #1", .count_links = 0, .fl_reserved = 0},
        {"St #2", .count_links = 0, .fl_reserved = 0},
        {"St #3", .count_links = 0, .fl_reserved = 0},
        {"St #4", .count_links = 0, .fl_reserved = 0},
        {"St #5", .count_links = 0, .fl_reserved = 0},
        {"St #6", .count_links = 0, .fl_reserved = 0},
        {"St #7", .count_links = 0, .fl_reserved = 0},
        {"St #8", .count_links = 0, .fl_reserved = 0},
        {"St #9", .count_links = 0, .fl_reserved = 0},
        {"St #10", .count_links = 0, .fl_reserved = 0},
    };

    set_station_links(&st[0], 2, &st[1], &st[2]);
    set_station_links(&st[1], 3, &st[0], &st[3], &st[4]);
    set_station_links(&st[2], 2, &st[0], &st[5]);
    set_station_links(&st[3], 2, &st[1], &st[5]);
    set_station_links(&st[4], 2, &st[1], &st[7]);
    set_station_links(&st[5], 4, &st[2], &st[3], &st[6], &st[8]);
    set_station_links(&st[6], 2, &st[5], &st[8]);
    set_station_links(&st[7], 2, &st[4], &st[8]);
    set_station_links(&st[8], 4, &st[5], &st[6], &st[7], &st[9]);
    set_station_links(&st[9], 1, &st[8]);


    STATION *path[max_path_station];
    int count_st = 0;

    find_path(&st[0], &st[9], path, &count_st);
    

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}