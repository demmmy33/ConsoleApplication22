#include <iostream>
#include <locale>
using namespace std;


void zad1() {
    cout << "завдання 1" << endl;

    int M, N;
    cout << "введіть розмір масиву A: ";
    cin >> M;
    cout << "введіть розмір масиву B: ";
    cin >> N;

    int A[100], B[100]; 

    cout << "введіть елементи масиву A: ";
    for (int i = 0; i < M; i++) {
        cin >> A[i];
    }

    cout << "введіть елементи масиву B: ";
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }

    int C[200];
    for (int i = 0; i < M; i++) {
        C[i] = A[i];
    }
    for (int i = 0; i < N; i++) {
        C[M + i] = B[i];
    }

    cout << "масив C (об'єднаний): ";
    for (int i = 0; i < M + N; i++) {
        cout << C[i] << " ";
    }
    cout << endl;
}


void zad2() {
    cout << "\nзавдання 2" << endl;

    int M, N;
    cout << "введіть розмір масиву A: ";
    cin >> M;
    cout << "введіть розмір масиву B: ";
    cin >> N;

    int A[100], B[100];

    cout << "введіть елементи масиву A: ";
    for (int i = 0; i < M; i++) {
        cin >> A[i];
    }

    cout << "введіть елементи масиву B: ";
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }

    int C[100];
    int count = 0;

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (A[i] == B[j]) {
                bool already = false;
                for (int k = 0; k < count; k++) {
                    if (C[k] == A[i]) {
                        already = true;
                        break;
                    }
                }
                if (!already) {
                    C[count] = A[i];
                    count++;
                }
                break;
            }
        }
    }

    cout << "спільні елементи: ";
    for (int i = 0; i < count; i++) {
        cout << C[i] << " ";
    }
    cout << endl;
}

void zad3() {
    cout << "\nзавдання 3" << endl;

    int M;
    cout << "введіть розмір масиву A: ";
    cin >> M;

    int A[100];
    cout << "введіть елементи масиву A: ";
    for (int i = 0; i < M; i++) {
        cin >> A[i];
    }

    int choice;
    cout << "що видалити? (1 - парні, 2 - непарні): ";
    cin >> choice;

    int count = 0;
    for (int i = 0; i < M; i++) {
        if (choice == 1) {
            if (A[i] % 2 != 0) {
                A[count] = A[i];
                count++;
            }
        }
        else {
            if (A[i] % 2 == 0) {
                A[count] = A[i];
                count++;
            }
        }
    }

    cout << "масив після видалення: ";
    for (int i = 0; i < count; i++) {
        cout << A[i] << " ";
    }
    cout << endl;
}

void suma_dobutok(int* arr, int size, int* suma, long* dobutok) {
    *suma = 0;
    *dobutok = 1;

    for (int i = 0; i < size; i++) {
        *suma += arr[i];
        *dobutok *= arr[i];
    }
}

void zad4() {
    cout << "\nзавдання 4" << endl;

    int n;
    cout << "введіть розмір масиву: ";
    cin >> n;

    int arr[100];
    cout << "введіть елементи масиву: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int s;
    long d;
    suma_dobutok(arr, n, &s, &d);

    cout << "сума: " << s << endl;
    cout << "добуток: " << d << endl;
}


void kilkist_elementiv(int* arr, int size, int* videm, int* dodat, int* nul) {
    *videm = 0;
    *dodat = 0;
    *nul = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] < 0) (*videm)++;
        else if (arr[i] > 0) (*dodat)++;
        else (*nul)++;
    }
}

void zad5() {
    cout << "\nзавдання 5" << endl;

    int n;
    cout << "введіть розмір масиву: ";
    cin >> n;

    int arr[100];
    cout << "введіть елементи масиву: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int videm, dodat, nul;
    kilkist_elementiv(arr, n, &videm, &dodat, &nul);

    cout << "від'ємних: " << videm << endl;
    cout << "одатних: " << dodat << endl;
    cout << "нульових: " << nul << endl;
}


int* pidmnozhyna(int* A, int sizeA, int* B, int sizeB) {
    if (sizeB > sizeA) return 0;

    for (int i = 0; i <= sizeA - sizeB; i++) {
        bool found = true;
        for (int j = 0; j < sizeB; j++) {
            if (A[i + j] != B[j]) {
                found = false;
                break;
            }
        }
        if (found) return &A[i];
    }
    return 0;
}

void zad6() {
    cout << "\nзавдання 6" << endl;

    int n, m;
    cout << "введіть розмір масиву A: ";
    cin >> n;
    cout << "введіть розмір масиву B: ";
    cin >> m;

    int A[100], B[100];

    cout << "введіть елементи масиву A: ";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    cout << "введіть елементи масиву B: ";
    for (int i = 0; i < m; i++) {
        cin >> B[i];
    }

    int* result = pidmnozhyna(A, n, B, m);

    if (result != 0) {
        cout << "масив B є підмножиною масиву A" << endl;
        cout << "починається з індексу: " << (result - A) << endl;
    }
    else {
        cout << "масив B не є підмножиною масиву A" << endl;
    }
}


void vudaluty_vidyemni(int* arr, int size, int* newArr, int* newSize) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] >= 0) {
            newArr[count] = arr[i];
            count++;
        }
    }
    *newSize = count;
}

void zad7() {
    cout << "\nзавдання 7" << endl;

    int n;
    cout << "введіть розмір масиву: ";
    cin >> n;

    int arr[100];
    cout << "введіть елементи масиву: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int newArr[100];
    int newSize;
    vudaluty_vidyemni(arr, n, newArr, &newSize);

    cout << "масив після видалення від'ємних: ";
    for (int i = 0; i < newSize; i++) {
        cout << newArr[i] << " ";
    }
    cout << endl;
}

int main() {
    setlocale(LC_ALL, "Ukrainian");

    zad1();
    zad2();
    zad3();
    zad4();
    zad5();
    zad6();
    zad7();

   
}