#include <iostream>
using namespace std;

struct NodeSLL {
    int a;
    NodeSLL* next;
};

NodeSLL *headA = NULL, *tailA = NULL, *newNodeA = NULL, *curA = NULL, *delA = NULL;

NodeSLL *headB = NULL, *tailB = NULL, *newNodeB = NULL, *curB = NULL, *delB = NULL;


struct NodeDLL {
    int a;
    NodeDLL* next;
    NodeDLL* prev;
};

NodeDLL *headC = NULL, *tailC = NULL, *newNodeC = NULL, *curC = NULL, *delC = NULL;

NodeDLL *headD = NULL, *tailD = NULL, *newNodeD = NULL, *curD = NULL, *delD = NULL;


void addFirstA(int dataawal) {
    newNodeA = new NodeSLL();
    newNodeA->a = dataawal;
    newNodeA->next = NULL;
    if (headA == NULL) {
        headA = tailA = newNodeA;
    } else {
        newNodeA->next = headA;
        headA = newNodeA;
    }
}
void addLastA(int databaru) {
    newNodeA = new NodeSLL();
    newNodeA->a = databaru;
    newNodeA->next = NULL;
    if (headA == NULL) {
        headA = tailA = newNodeA;
    } else {
        tailA->next = newNodeA;
        tailA = newNodeA;
    }
}
void addMiddleA(int dt, int posisi) {
    if (headA == NULL) return;
    newNodeA = new NodeSLL();
    newNodeA->a = dt;
    int nomor = 1;
    curA = headA;
    while (nomor < posisi - 1 && curA->next != NULL) {
        curA = curA->next;
        nomor++;
    }
    newNodeA->next = curA->next;
    curA->next = newNodeA;
}
void removeFirstA() {
    if (headA == NULL) return;
    delA = headA;
    if (headA == tailA) {
        headA = tailA = NULL;
    } else {
        headA = headA->next;
    }
    delete delA;
}
void removeLastA() {
    if (headA == NULL) return;
    delA = tailA;
    if (headA == tailA) {
        headA = tailA = NULL;
    } else {
        curA = headA;
        while (curA->next != tailA) {
            curA = curA->next;
        }
        tailA = curA;
        tailA->next = NULL;
    }
    delete delA;
}
void removeMiddleA(int posisi) {
    if (headA == NULL) return;
    int nomor = 1;
    curA = headA;
    while (nomor < posisi - 1 && curA->next != NULL) {
        curA = curA->next;
        nomor++;
    }
    delA = curA->next;
    if (delA != NULL) {
        curA->next = delA->next;
        if (delA == tailA) tailA = curA;
        delete delA;
    }
}
void printA() {
    if (headA == NULL) { cout << "List Kosong!"; return; }
    curA = headA;
    while (curA != NULL) {
        cout << curA->a << " -> ";
        curA = curA->next;
    }
    cout << "NULL";
}


void addFirstB(int dataawal) {
    newNodeB = new NodeSLL();
    newNodeB->a = dataawal;
    if (headB == NULL) {
        headB = tailB = newNodeB;
        tailB->next = headB;
    } else {
        newNodeB->next = headB;
        tailB->next = newNodeB;
        headB = newNodeB;
    }
}
void addLastB(int databaru) {
    newNodeB = new NodeSLL();
    newNodeB->a = databaru;
    if (headB == NULL) {
        headB = tailB = newNodeB;
        tailB->next = headB;
    } else {
        tailB->next = newNodeB;
        tailB = newNodeB;
        tailB->next = headB;
    }
}
void addMiddleB(int dt, int posisi) {
    if (headB == NULL) return;
    newNodeB = new NodeSLL();
    newNodeB->a = dt;
    int nomor = 1;
    curB = headB;
    while (nomor < posisi - 1) {
        curB = curB->next;
        nomor++;
    }
    newNodeB->next = curB->next;
    curB->next = newNodeB;
}
void removeFirstB() {
    if (headB == NULL) return;
    delB = headB;
    if (headB == tailB) {
        headB = tailB = NULL;
    } else {
        headB = headB->next;
        tailB->next = headB;
    }
    delete delB;
}
void removeLastB() {
    if (headB == NULL) return;
    delB = tailB;
    if (headB == tailB) {
        headB = tailB = NULL;
    } else {
        curB = headB;
        while (curB->next != tailB) {
            curB = curB->next;
        }
        tailB = curB;
        tailB->next = headB;
    }
    delete delB;
}
void removeMiddleB(int posisi) {
    if (headB == NULL) return;
    int nomor = 1;
    curB = headB;
    while (nomor < posisi - 1) {
        curB = curB->next;
        nomor++;
    }
    delB = curB->next;
    curB->next = delB->next;
    if (delB == tailB) tailB = curB;
    delete delB;
}
void printB() {
    if (headB == NULL) { cout << "List Kosong!"; return; }
    curB = headB;
    while (curB->next != headB) {
        cout << curB->a << " -> ";
        curB = curB->next;
    }
    cout << curB->a << " -> (kembali ke head: " << headB->a << ")";
}


void addFirstC(int dataawal) {
    newNodeC = new NodeDLL();
    newNodeC->a = dataawal;
    newNodeC->next = NULL;
    newNodeC->prev = NULL;
    if (headC == NULL) {
        headC = tailC = newNodeC;
    } else {
        newNodeC->next = headC;
        headC->prev = newNodeC;
        headC = newNodeC;
    }
}
void addLastC(int databaru) {
    newNodeC = new NodeDLL();
    newNodeC->a = databaru;
    newNodeC->next = NULL;
    newNodeC->prev = NULL;
    if (headC == NULL) {
        headC = tailC = newNodeC;
    } else {
        tailC->next = newNodeC;
        newNodeC->prev = tailC;
        tailC = newNodeC;
    }
}
void addMiddleC(int dt, int posisi) {
    if (headC == NULL) return;
    newNodeC = new NodeDLL();
    newNodeC->a = dt;
    int nomor = 1;
    curC = headC;
    while (nomor < posisi - 1 && curC->next != NULL) {
        curC = curC->next;
        nomor++;
    }
    newNodeC->next = curC->next;
    newNodeC->prev = curC;
    if (curC->next != NULL) {
        curC->next->prev = newNodeC;
    } else {
        tailC = newNodeC;
    }
    curC->next = newNodeC;
}
void removeFirstC() {
    if (headC == NULL) return;
    delC = headC;
    if (headC == tailC) {
        headC = tailC = NULL;
    } else {
        headC = headC->next;
        headC->prev = NULL;
    }
    delete delC;
}
void removeLastC() {
    if (headC == NULL) return;
    delC = tailC;
    if (headC == tailC) {
        headC = tailC = NULL;
    } else {
        tailC = tailC->prev;
        tailC->next = NULL;
    }
    delete delC;
}
void removeMiddleC(int posisi) {
    if (headC == NULL) return;
    int nomor = 1;
    curC = headC;
    while (nomor < posisi) {
        curC = curC->next;
        nomor++;
    }
    delC = curC;
    if (delC == headC) removeFirstC();
    else if (delC == tailC) removeLastC();
    else {
        delC->prev->next = delC->next;
        delC->next->prev = delC->prev;
        delete delC;
    }
}
void printC() {
    if (headC == NULL) { cout << "List Kosong!"; return; }
    curC = headC;
    while (curC != NULL) {
        cout << curC->a << " <=> ";
        curC = curC->next;
    }
    cout << "NULL";
}


void addFirstD(int dataawal) {
    newNodeD = new NodeDLL();
    newNodeD->a = dataawal;
    if (headD == NULL) {
        headD = tailD = newNodeD;
        headD->next = headD;
        headD->prev = headD;
    } else {
        newNodeD->next = headD;
        newNodeD->prev = tailD;
        headD->prev = newNodeD;
        tailD->next = newNodeD;
        headD = newNodeD;
    }
}
void addLastD(int databaru) {
    newNodeD = new NodeDLL();
    newNodeD->a = databaru;
    if (headD == NULL) {
        headD = tailD = newNodeD;
        headD->next = headD;
        headD->prev = headD;
    } else {
        tailD->next = newNodeD;
        newNodeD->prev = tailD;
        newNodeD->next = headD;
        headD->prev = newNodeD;
        tailD = newNodeD;
    }
}
void addMiddleD(int dt, int posisi) {
    if (headD == NULL) return;
    newNodeD = new NodeDLL();
    newNodeD->a = dt;
    int nomor = 1;
    curD = headD;
    while (nomor < posisi - 1) {
        curD = curD->next;
        nomor++;
    }
    newNodeD->next = curD->next;
    newNodeD->prev = curD;
    curD->next->prev = newNodeD;
    curD->next = newNodeD;
}
void removeFirstD() {
    if (headD == NULL) return;
    delD = headD;
    if (headD == tailD) {
        headD = tailD = NULL;
    } else {
        headD = headD->next;
        headD->prev = tailD;
        tailD->next = headD;
    }
    delete delD;
}
void removeLastD() {
    if (headD == NULL) return;
    delD = tailD;
    if (headD == tailD) {
        headD = tailD = NULL;
    } else {
        tailD = tailD->prev;
        tailD->next = headD;
        headD->prev = tailD;
    }
    delete delD;
}
void removeMiddleD(int posisi) {
    if (headD == NULL) return;
    int nomor = 1;
    curD = headD;
    while (nomor < posisi) {
        curD = curD->next;
        nomor++;
    }
    delD = curD;
    if (delD == headD) removeFirstD();
    else if (delD == tailD) removeLastD();
    else {
        delD->prev->next = delD->next;
        delD->next->prev = delD->prev;
        delete delD;
    }
}
void printD() {
    if (headD == NULL) { cout << "List Kosong!"; return; }
    curD = headD;
    while (curD->next != headD) {
        cout << curD->a << " <=> ";
        curD = curD->next;
    }
    cout << curD->a << " <=> (kembali ke head: " << headD->a << ")";
}


int main() {
    char pilihanUtama;
    int pilihanMenu, nilai, posisi;

    do {
        cout << "\n================= Menu Utama =================" << endl;
        cout << "[a]. Single Linked List (Non Circular)" << endl;
        cout << "[b]. Single Linked List (Circular)" << endl;
        cout << "[c]. double Linked List (Non Circular)" << endl;
        cout << "[d]. double Linked List (circular)" << endl;
        cout << "[e]. selesai" << endl;
        cout << "pilihan : ";
        cin >> pilihanUtama;

        if (pilihanUtama == 'e' || pilihanUtama == 'E') break;

        do {
            if (pilihanUtama == 'a' || pilihanUtama == 'A') {
                cout << "\n--- menu singgle list (non circular) ---" << endl;
                cout << "Data Saat Ini: "; printA(); cout << endl;
            } else if (pilihanUtama == 'b' || pilihanUtama == 'B') {
                cout << "\n--- menu singgle list (circular) ---" << endl;
                cout << "Data Saat Ini: "; printB(); cout << endl;
            } else if (pilihanUtama == 'c' || pilihanUtama == 'C') {
                cout << "\n--- menu double list (non circular) ---" << endl;
                cout << "Data Saat Ini: "; printC(); cout << endl;
            } else if (pilihanUtama == 'd' || pilihanUtama == 'D') {
                cout << "\n--- menu double list (circular) ---" << endl;
                cout << "Data Saat Ini: "; printD(); cout << endl;
            } else {
                cout << "Pilihan tidak valid!" << endl;
                break;
            }

            cout << "1. tambah depan\n2. tambah belakang\n3. tambah tengah\n4. hapus depan\n5. hapus belakang\n6. hapus tengah\n7. Kembali ke menu utama" << endl;
            cout << "pilihan : ";
            cin >> pilihanMenu;

            if (pilihanMenu >= 1 && pilihanMenu <= 3) {
                cout << "Masukkan nilai data: "; cin >> nilai;
                if (pilihanMenu == 3) { cout << "Masukkan posisi: "; cin >> posisi; }

                if (pilihanUtama == 'a' || pilihanUtama == 'A') {
                    if (pilihanMenu == 1) addFirstA(nilai);
                    else if (pilihanMenu == 2) addLastA(nilai);
                    else addMiddleA(nilai, posisi);
                } else if (pilihanUtama == 'b' || pilihanUtama == 'B') {
                    if (pilihanMenu == 1) addFirstB(nilai);
                    else if (pilihanMenu == 2) addLastB(nilai);
                    else addMiddleB(nilai, posisi);
                } else if (pilihanUtama == 'c' || pilihanUtama == 'C') {
                    if (pilihanMenu == 1) addFirstC(nilai);
                    else if (pilihanMenu == 2) addLastC(nilai);
                    else addMiddleC(nilai, posisi);
                } else if (pilihanUtama == 'd' || pilihanUtama == 'D') {
                    if (pilihanMenu == 1) addFirstD(nilai);
                    else if (pilihanMenu == 2) addLastD(nilai);
                    else addMiddleD(nilai, posisi);
                }
            }
            else if (pilihanMenu >= 4 && pilihanMenu <= 6) {
                if (pilihanMenu == 6) { cout << "Masukkan posisi data yang dihapus: "; cin >> posisi; }

                if (pilihanUtama == 'a' || pilihanUtama == 'A') {
                    if (pilihanMenu == 4) removeFirstA();
                    else if (pilihanMenu == 5) removeLastA();
                    else removeMiddleA(posisi);
                } else if (pilihanUtama == 'b' || pilihanUtama == 'B') {
                    if (pilihanMenu == 4) removeFirstB();
                    else if (pilihanMenu == 5) removeLastB();
                    else removeMiddleB(posisi);
                } else if (pilihanUtama == 'c' || pilihanUtama == 'C') {
                    if (pilihanMenu == 4) removeFirstC();
                    else if (pilihanMenu == 5) removeLastC();
                    else removeMiddleC(posisi);
                } else if (pilihanUtama == 'd' || pilihanUtama == 'D') {
                    if (pilihanMenu == 4) removeFirstD();
                    else if (pilihanMenu == 5) removeLastD();
                    else removeMiddleD(posisi);
                }
            }
            else if (pilihanMenu == 7) {
                cout << "Kembali ke menu utama..." << endl;
            } else {
                cout << "Pilihan Menu Salah!" << endl;
            }

        } while (pilihanMenu != 7);

    } while (pilihanUtama != 'e' && pilihanUtama != 'E');

    cout << "Program selesai" << endl;
    return 0;
}