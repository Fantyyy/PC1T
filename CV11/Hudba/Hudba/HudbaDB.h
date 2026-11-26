#pragma once

#define TEXT_SIZE 150

struct t_album
{
    char  interpret[TEXT_SIZE];
    char nazev[TEXT_SIZE];
    int rok;
    struct t_album* dalsi;
};

void add(char* interpret, char* nazev, int rok, struct t_album** uk_prvni);
void del(int rok, struct t_album** uk_prvni);

