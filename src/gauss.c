#include "gauss.h"
#include <math.h>

/**
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
int eliminate(Matrix *mat, Matrix *b){

	double k; //mnoznik
	int r = mat->r; //wiersze
	int c = mat->c; //kolumny wlacznie z *b
	for (int j = 0; j < r; j++) { //wybieram jeden wiersz
		int max = j;
		for (int i = j + 1; i < mat->r; i++) {
		if (fabs(mat->data[i][j]) > fabs(mat->data[max][j])) {
			max = i;
			}	
		}	
		if (mat->data[max][j] == 0) { //cala kolumna zerowa - macierz osobliwa
			return 1;
		}
		if (max != j) {
		double *tmp = mat->data[j];
		mat->data[j] = mat->data[max];
		mat->data[max] = tmp;

		tmp = b->data[j];
		b->data[j] = b->data[max];
		b->data[max] = tmp;
}
		for (int i = j + 1; i <r; i++) { //wybieram nastepny wiersz
			k = (double)(mat->data[i][j]/mat->data[j][j]); //dziele przez niezerowy element powyzej
			for (int n = j; n < c ; n++) { //iteracja po danych z wiersza
				mat->data[i][n] -= k*(mat->data[j][n]);
			}
			b->data[i][0] -= k*(b->data[j][0]);
		}
	}

	return 0;
}

