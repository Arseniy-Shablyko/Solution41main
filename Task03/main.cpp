#include "logic.h"

int main() {
	int N;

	cout << "Input matrix size(N): ";
	cin >> N;

	int** matrix = new int* [N];
	for (int i = 0; i < N; i++) {
		matrix[i] = new int[N];
	}

	init(matrix, N);
	cout << "Matrix: \n" << print_matrix(matrix, N) << endl;

	/*int sum_of_numbers_that_less_than_main_diagonal = calculate_sum_of_numbers_that_less_than_main_diagonal(matrix, N);
	cout << "\nSum of main diagonal = " << sum_of_numbers_that_less_than_main_diagonal << endl;*/

	int sum_of_numbers_that_highter_than_secondary_diagonal = calculate_sum_of_numbers_that_highter_than_secondary_diagonal(matrix, N);
	cout << "\nSum of secondary diagonal = " << sum_of_numbers_that_highter_than_secondary_diagonal << endl;

	return 0;
}