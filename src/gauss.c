#include "gauss.h"

/**
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
int eliminate(Matrix *mat, Matrix *b){

	double k; //mnoznik
	int r = mat->r; //wiersze
	int c = mat->c; //kolumny wlacznie z *b
	for (int j = 0; j < c - 1; j++) { //wybieram jeden wiersz
		for (int i = j + 1; i < c; i++) { //wybieram nastepny wiersz

			if (mat->data[j][j] == 0) { //dzielenie przez 0
				return 1;
			}
			k = (double)(mat->data[i][j]/mat->data[j][j]); //dziele przez niezerowy element powyzej
			for (int n = j; n <= c ; n++) { //iteracja po danych z wiersza
				mat->data[i][n] -= k*(mat->data[j][n]);
			}
			b->data[i][0] -= k*(b->data[j][0]);
		}
	}

	return 0;
}

