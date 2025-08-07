#include "logic.h"

void init(int** matrix, int N) {
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			matrix[i][j] = rand() % 11;
		}
	}
}

string print_matrix(int** matrix, int N) {
	string s = "";

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			s += to_string(matrix[i][j]) + " ";
		}
		s += "\n";
	}

	return s;
}

//int calculate_sum_of_numbers_that_less_than_main_diagonal(int** matrix, int N) {
//	int sum = 0;
//
//	for (int i = 0; i < N - 1; i++) {
//		sum += matrix[i + 1][i];
//
//	}
//
//	return sum;
//}

int calculate_sum_of_numbers_that_less_than_secondary_diagonal(int** matrix, int N) {
	int sum = 0;

	for (int i = 0; i < N - 1; i++) {
		sum += matrix[i + 1][N - 1 - i];
	}

	return sum;
}