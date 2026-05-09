#include "hybrid_system.h"

// Yönsüz graf için iki yönlü yol ekleme
void addEdge(Node* adjList[], int src, int dest) {
    // Kaynaktan hedefe
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->cityID = dest;
    newNode->next = adjList[src];
    adjList[src] = newNode;
    
    // Hedeften kaynağa
    newNode = (Node*)malloc(sizeof(Node));
    newNode->cityID = src;
    newNode->next = adjList[dest];
    adjList[dest] = newNode;
}

// BFS Algoritması (Genişlik Öncelikli Arama)
void BFS(Node* adjList[], int startCity, int totalCities) {
    int visited[MAX_CITIES] = {0};
    int queue[MAX_CITIES];
    int front = 0, rear = 0;

    visited[startCity] = 1;
    queue[rear++] = startCity;

    printf("\nBFS Algoritmasi ile Sehir Gezinmesi: ");
    while (front < rear) {
        int current = queue[front++];
        printf("%d -> ", current);

        Node* temp = adjList[current];
        while (temp != NULL) {
            if (!visited[temp->cityID]) {
                visited[temp->cityID] = 1;
                queue[rear++] = temp->cityID;
            }
            temp = temp->next;
        }
    }
    printf("SON\n");
}