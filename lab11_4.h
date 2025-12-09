#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include <string>
#include <Windows.h> // Для перемикання мови консолі

using namespace std;

// Створює файл і дозволяє ввести текст рядок за рядком
void CreateTXT(char* fname);

// Виводить вміст файлу на екран
void PrintTXT(char* fname);

// Основна функція варіанту 25:
// Читає файл fname, перевертає порядок рядків, видаляє символ c і записує у gname
void ProcessTXT(char* fname, char* gname, char c);