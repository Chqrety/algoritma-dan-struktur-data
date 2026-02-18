#include <iostream>

using namespace std;

//Husnul Fikri Averus
//A11.2024.15776

class Sorter {
    private: int * A;
    int n;

    public:
        // Constructor untuk menginisialisasi array
        Sorter(const int arr[], int size) {
            cout << "Masukkan Jumlah Array: ";
            cin >> n;
            A = new int[n];
            cout << "Masukkan " << n << " elemen array:\n";
            for (int i = 0; i < n; i++) {
                cin >> A[i];
            }
        }

    // Implementasi Bubble Sort
    void BubbleSort() {
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (A[j] > A[j + 1]) {
                    swap(A[j], A[j + 1]);
                }
            }
        }
    }

    // Implementasi Selection Sort
    void SelectionSort() {
        for (int i = 0; i < n - 1; i++) {
            int minIndex = i;
            for (int j = i + 1; j < n; j++) {
                if (A[j] < A[minIndex]) {
                    minIndex = j;
                }
            }
            swap(A[i], A[minIndex]);
        }
    }

    // Implementasi Insertion Sort
    void InsertionSort() {
        for (int i = 1; i < n; i++) {
            int temp = A[i];
            int j = i - 1;
            while (j >= 0 && A[j] > temp) {
                A[j + 1] = A[j];
                j--;
            }
            A[j + 1] = temp;
        }
    }

    // Mengecek apakah array sudah terurut
    bool checkSorted() {
        for (int i = 0; i < n - 1; i++) {
            if (A[i] > A[i + 1]) {
                return false; // Jika ada yang tidak terurut, return false
            }
        }
        return true;
    }

    // Mengecek apakah array sudah terurut, jika tidak, maka diurutkan
    void SortCheckNeeded() {
        if (!checkSorted()) {
            int choice;
            cout << "Array belum terurut, pilih metode sorting\n";
            cout << "1. Bubble Sort\n2. Selection Sort\n3. Insert Sort\n\n";
            cout << "Silahakan Pilih Metode Sorting (1-3): ";
            cin >> choice;
            cout << endl;

            if (choice == 1) {
                cout << "Melakukan Bubble Sort...\n";
                BubbleSort();
            } else if (choice == 2) {
                cout << "Melakukan SelectionSort...\n";
                SelectionSort();
            } else if (choice == 3) {
                cout << "Melakukan Insertion Sort...\n";
                InsertionSort();
            }
        } else {
            cout << "Array sudah terurut.\n";
        }
    }

    // Menampilkan array
    void ShowArray() {
        for (int i = 0; i < n; i++) {
            cout << A[i] << " ";
        }
        cout << endl << endl;
    }

    // Mengubah elemen array
    void ModifyElement() {
        int index, newValue;
        cout << "Masukkan indeks elemen yang ingin diubah (0 - " << n - 1 << "): ";
        cin >> index;

        if (index < 0 || index >= n) {
            cout << "Indeks tidak valid!\n";
            return;
        }

        cout << "Masukkan nilai baru: ";
        cin >> newValue;
        A[index] = newValue;

        cout << "Array setelah perubahan: ";
        ShowArray();
        cout << endl;

        // Cek apakah perlu sorting ulang
        char pilihan;
        cout << "Apakah ingin menyortir ulang? (y/n): ";
        cin >> pilihan;
        if (pilihan == 'y' || pilihan == 'Y') {
            SortCheckNeeded();
        }
    }

    void LinearSearch(int key) {
        cout << endl << "mencari data menggunakan Linear Search..." << endl;
        int comparisons = 0;

        for (int i = 0; i < n; i++) {
            comparisons++;

            if (key == A[i]) {
                cout << "data ketemu di index: " << i << endl;
                cout << "jumlah perbandingan: " << comparisons << endl << endl;
                return;
            }
        }
        cout << "data tidak ditemukan!\n";
        cout << "jumlah perbandingan: " << comparisons << endl << endl;
    }

    void BinarySearch(int key) {
        SortCheckNeeded();

        cout << endl << "mencari data menggunakan Binary Search..." << endl;
        int comparisons = 0;
        int left = 0;
        int right = n - 1;

        while (left <= right) {
            comparisons++;

            int mid = (left + right) / 2;

            if (key == A[mid]) {
                cout << "data ketemu di index: " << mid << endl;
                cout << "jumlah perbandingan: " << comparisons << endl << endl;
                return;
            }
            if (key > A[mid]) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        cout << "data tidak ditemukan!\n";
        cout << "jumlah perbandingan: " << comparisons << endl << endl;
    }
};

struct Node {
    int data;
    Node * next;
};

class LinkedList {
    private: Node * head;

    public: LinkedList() {
        head = nullptr;
    }

    void insertDepan(Node * & temp, int x) {
        temp = new Node;
        temp -> data = x;
        temp -> next = head;
        head = temp;
    }

    void insertBelakang(Node * & temp, int x) {
        temp = new Node;
        temp -> data = x;
        temp -> next = nullptr;

        if (head == nullptr) {
            head = temp;
        } else {
            Node * storage = head;
            while (storage -> next != nullptr) {
                storage = storage -> next;
            }
            storage -> next = temp;
        }
    }

    void cetak() {
        Node * temp = head;
        while (temp != nullptr) {
            cout << temp -> data << " -> ";
            temp = temp -> next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    // sorter
    //   int A[] = {23, 12, 5};
    //   int n = sizeof(A) / sizeof(A[0]);

    //   Sorter sorter(A, n);

    //   cout << "Array sebelum dicek: ";
    //   sorter.ShowArray();

    // int key;
    // cout << "Silahkan masukkan data yang ingin dicari: ";
    // cin >> key;
    // sorter.LinearSearch(key);

    // sorter.BinarySearch(key);

    // linkedlist

    //   LinkedList list;
    //   Node* temp;
    //   int x;

    //   list.insertDepan(temp, 30);
    //   list.insertDepan(temp, 20);
    //   list.insertBelakang(temp, 40);
    //   list.cetak();

    //   list.hapusDepan(temp, x);
    //   cout << "Hapus Depan: " << x << endl;
    //   list.cetak();

    //   list.hapusBelakang(temp, x);
    //   cout << "Hapus Belakang: " << x << endl;
    //   list.cetak();

    return 0;
}