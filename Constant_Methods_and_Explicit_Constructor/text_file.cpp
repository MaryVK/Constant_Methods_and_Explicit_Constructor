#include "text_file.h"
#include <iostream>
#include <cstdio>

using namespace std;

void saveFile_txt(const Reservoir* arr, int size, const char* filename) {
	FILE* f;

	if (fopen_s(&f, filename, "w") != 0 || !f) {
		cout << "Не удалось открыть файл" << endl;
		return;
	}

	cout << "Сохраняем в текстовый файл" << endl;

	for (int i = 0; i < size; i++) {
		fprintf(f, "Название: %s\n", arr[i].getName());
		fprintf(f, "Тип: %s\n", arr[i].getType().c_str());
		fprintf(f, "Ширина: %.2f\n", arr[i].getWidth());
		fprintf(f, "Длина: %.2f\n", arr[i].getLength());
		fprintf(f, "Глубина: %.2f\n", arr[i].getDepth());
		fprintf(f, "Объём: %.2f\n", arr[i].Volume());
		fprintf(f, "Площадь: %.2f\n", arr[i].Area());
	}
	fclose(f);
	cout << "Конец сохранения" << endl;
}

