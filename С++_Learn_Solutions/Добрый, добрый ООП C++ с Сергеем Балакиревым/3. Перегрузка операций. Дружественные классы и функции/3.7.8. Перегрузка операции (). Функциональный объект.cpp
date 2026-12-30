// Дата сдачи: 2026-04-25

#include <cstring>
#include <iostream>
#include <string>
#include <utility>
#include <stdlib.h>

class ExtensionFilter {
    std::string extension;
    public:
    ExtensionFilter(std::string ext) : extension(std::move(ext)) {}
    int operator() (std::string mas_ext[], size_t size,std::string filter_mas[], int max_count_f) {
        int count_filter = 0;
        for (int i = 0; i < size; i++) {
            int indx = mas_ext[i].find_last_of('.');
            if (indx != std::string::npos && indx < mas_ext[i].length() - 1) {
                std::string substring = mas_ext[i].substr(indx+1);
                if (this->extension.find(substring) != std::string::npos) {
                    if (count_filter < max_count_f) {
                        filter_mas[count_filter++] = mas_ext[i];
                    } else break;
                }
            }


        }
        return count_filter;
    }
};