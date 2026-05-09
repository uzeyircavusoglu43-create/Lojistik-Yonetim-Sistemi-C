#ifndef HYBRID_SYSTEM_H
#define HYBRID_SYSTEM_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TABLE_SIZE 10
#define MAX_CITIES 20

// Hash Tablosu için Paket Yapısı (Zincirleme için 'next' pointer'ı var)
typedef struct Package {
    int packageID;
    char description[50];
    int currentCityID;
    struct Package* next; 
} Package;

// Graf için Düğüm Yapısı (Şehirler arası bağlantı)
typedef struct Node {
    int cityID;
    struct Node* next;
} Node;

// Hash Tablosu Fonksiyonları (Tip A & Zincirleme)
int hashFunction(int id);
void insertPackage(Package* table[], int id, const char* desc, int cityID);
void searchPackage(Package* table[], int id);

// Graf Fonksiyonları (BFS Gezinme)
void addEdge(Node* adjList[], int src, int dest);
void BFS(Node* adjList[], int startCity, int totalCities);

#endif