#include "hybrid_system.h"

int main() {
    printf("====================================================\n");
    printf("Lojistik Firmasi Hibrit Veri Yapisi Sistemi\n");
    printf("Gelistirici: Uzeyir Cavusoglu - 1250505026\n");
    printf("====================================================\n\n");

    // Yapıların İlklenmesi
    Package* hashTable[TABLE_SIZE] = {NULL};
    Node* adjList[MAX_CITIES] = {NULL};

    // 1. Graf Kurulumu (0: Istanbul, 1: Ankara, vb.)
    addEdge(adjList, 0, 1);
    addEdge(adjList, 0, 2);
    addEdge(adjList, 1, 3);
    addEdge(adjList, 2, 4);

    // 2. Kullanıcıdan Paket Girişleri Alınması
    printf("--- LUTFEN 5 ADET PAKET BILGISI GIRINIZ ---\n");
    int id, cityID;
    char desc[50];

    for (int i = 1; i <= 5; i++) {
        printf("\n[%d. Paket] ID numarasini giriniz: ", i);
        scanf("%d", &id);

        printf("[%d. Paket] Aciklamasini giriniz: ", i);
        scanf(" %[^\n]", desc); // Boşluklu metin okuyabilmek için özel scanf formatı

        printf("[%d. Paket] Bulundugu Sehir ID giriniz (0-4 arasi): ", i);
        scanf("%d", &cityID);

        // Kullanıcıdan alınan verilerle paketi ekle
        insertPackage(hashTable, id, desc, cityID);
    }

    // 3. BFS ile Şehir Bağlantıları Testi
    printf("\n--- SEHIR BAGLANTILARI (BFS) ---\n");
    BFS(adjList, 0, 5);

    // 4. Hash Tablosundan Paket Sorgulama Testi
    printf("\n--- PAKET SORGULAMA ---\n");
    int searchId;
    printf("Sorgulamak istediginiz Paket ID'sini giriniz: ");
    scanf("%d", &searchId);
    searchPackage(hashTable, searchId);

    printf("\nSistem basariyla sonlandi.\n");
    return 0;
}