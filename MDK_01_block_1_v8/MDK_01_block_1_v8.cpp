#include <iostream>

using namespace std;


int* SumRows(int** matrix, int N, int M) {
    int* sum = new int[N];

    for (int i = 0; i < N; i++) {
        sum[i] = 0;
        for (int j = 0; j < M; j++) {
            sum[i] += matrix[i][j];
        }
    }

    return sum;
}


int main()
{
    setlocale(0, "RUS");
    srand(time(NULL));

    int N;
    int M;

    cout << "Введите N (строки): ";
    cin >> N;

    cout << "Введите M (столбы): ";
    cin >> M;

    int** matrix = new int* [N];
    for (int i = 0; i < N; i++) {
        matrix[i] = new int[M];
    }


    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            matrix[i][j] = rand() % 100;
        }
    }

    cout << "\nМатрица" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }


    int* sums = SumRows(matrix, N, M);
    int allSum = 0;
    cout << "\nСуммы строк" << endl;
    for (int i = 0; i < N; i++) {
        cout << "Строка " << i << ": " << sums[i] << endl;
        allSum += sums[i];
    }

    cout << "Общая сумма строк: " << allSum << endl;


    for (int i = 0; i < N; i++) {
        delete[] matrix[i];
    }

    delete[] matrix;
    delete[] sums;

    return 0;
}


