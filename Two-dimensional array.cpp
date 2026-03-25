#include <iostream>
#include <cstdlib>

int main() {
	setlocale(LC_ALL, "RU");

	const int rows{ 3 }, columns{ 6 };
	int integerArray[rows][columns]{
		{ 1, 2, 3, 4, 5, 6, },
		{ 7, 8, 9, 10, 11, 12, },
		{ 13, 14, 15, 16, 17, 18, }
	};
	int minElement{ integerArray[0][0] }, minRow{ integerArray[0][0] }, minColumn{ integerArray[0][0] };
	int maxElement{}, maxRow{}, maxColumn{};

	std::cout << "Массив: " << std::endl;

	for (int row{}; row < rows; ++row) {
		for (int column{}; column < columns; ++column) {
			std::cout << integerArray[row][column] << "\t";
			if (minElement >= integerArray[row][column]) {
				minElement = integerArray[row][column];
				minRow = row;
				minColumn = column;
			}
			if (maxElement <= integerArray[row][column]) {
				maxElement = integerArray[row][column];
				maxRow = row;
				maxColumn = column;
			}
		}
		std::cout << std::endl;
	}
	std::cout << std::endl << "Индекс минимального элемента: " << minRow << " " << minColumn << std::endl;
	std::cout << "Индекс максимального элемента: " << maxRow << " " << maxColumn << std::endl;;

	return EXIT_SUCCESS;
}
