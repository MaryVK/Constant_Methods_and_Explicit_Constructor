#include <iostream>
#include "binary_file.h"                       

using namespace std;

void saveFile_bin(const Reservoir* arr, int size, const char* filename) {
	FILE* f;
	if (fopen_s(&f, filename, "wb") != 0 || !f) {
		cout << "Не удалось открыть файл\n" << endl;
		return;
	}
	
	cout << "Сохраняем в бинарный файл" << endl;

	for (int i= 0; i < size; i++) {
		double w = arr[i].getWidth();
		double l = arr[i].getLength();
		double d = arr[i].getDepth();

		fwrite(&w, sizeof(double), 1, f);
		fwrite(&l, sizeof(double), 1, f);
		fwrite(&d, sizeof(double), 1, f);
	}
	fclose(f);
	cout << "Конец сохранения" << endl;
}
