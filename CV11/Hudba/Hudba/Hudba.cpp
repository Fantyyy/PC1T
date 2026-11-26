// Auta.cpp : Defines the entry point for the application.
//

#include "Hudba.h"

#include <stdio.h>
#include <ctype.h>              // tolower
#include <stdlib.h>				// system

#include "HudbaDB.h"

struct t_album* prvni = NULL; // globalni ukazatel na prvni auto

void OnAdd()
{
	char my_interpret[TEXT_SIZE];
	char my_nazev[TEXT_SIZE];
	int my_year;

	printf("\nInterpret : ");         // dotazeme se na polozky
	scanf_s("%s", my_interpret, TEXT_SIZE);
	while (getchar() != '\n');

	printf("\nNazev alba : ");
	scanf_s("%s", &my_nazev, TEXT_SIZE);
	while (getchar() != '\n');

	printf("\nRok vydani : ");
	scanf_s("%d", &my_year);
	while (getchar() != '\n');

	add(my_interpret, my_nazev, my_year, &prvni);         // volame pridavaci funkci
}

void OnDel()
{
	int my_year;

	printf("\nRok vydani ke smazani: ");
	scanf_s("%d", &my_year);
	while (getchar() != '\n');
	del(my_year, &prvni);         // volame mazaci funkci
}

void ShowAlbums()
{
	char pismeno;
	printf("Zadejte pocatecni pismeno interpreta: ");
	pismeno = tolower(getchar());
	while (getchar() != '\n');

	struct t_album* aktAlbum = prvni; // ukazatel na aktualni album
	printf("\n\n");
	while (aktAlbum) // prochazeni seznamu
	{
		if (tolower(aktAlbum->interpret[0]) == pismeno)
		{
			printf("%s - %s (%d)\n", aktAlbum->interpret, aktAlbum->nazev, aktAlbum->rok); // tisk radku
		}
		//else { printf("V databazi nenalezen zadny interpret :C\n"); }
		aktAlbum = aktAlbum->dalsi; // posun na dalsi album
	}
	printf("-> ENTER");
	getchar();
}


int main()
{
	char  cmd;

	do
	{
		system("cls");		// smaze obrazovku
		printf("A: Pridat     ");
		printf("D: Smazat     ");
		printf("P: Tisk     ");
		printf("Q: Konec\n\n");

		cmd = tolower(getchar());
		while (getchar() != '\n');

		switch (cmd)
		{
		case 'a':
			OnAdd();					// volame pridani
			break;
		case 'd':
			OnDel();					// volame mazani
			break;
		case 'p':
			ShowAlbums();
			break;
		}
	} while (cmd != 'q');     // koncime az pri Q
	return 0;
}