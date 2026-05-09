#include "hybrid_system.h"

// Tip A: Modulo Arithmetic
int hashFunction(int id) {
    return id % TABLE_SIZE;
}

// Zincirleme yöntemi ile paket ekleme
void insertPackage(Package* table[], int id, const char* desc, int cityID) {
    int index = hashFunction(id);
    
    // Yeni paket için bellekte yer ayır 
    Package* newPkg = (Package*)malloc(sizeof(Package));
    newPkg->packageID = id;
    newPkg->currentCityID = cityID;
    strcpy(newPkg->description, desc);
    
    // Çakışma (Collision) yönetimi: Zincirleme
    newPkg->next = table[index];
    table[index] = newPkg;
    
    // Bellek İzleme Raporu için çıktı
    printf("[BELLEK] Paket ID: %d | Adres: %p | Index: %d | Sonraki Adres: %p\n", 
            id, (void*)newPkg, index, (void*)newPkg->next);
}

void searchPackage(Package* table[], int id) {
    int index = hashFunction(id);
    Package* temp = table[index];
    
    while (temp != NULL) {
        if (temp->packageID == id) {
            printf("\n=> Paket Bulundu: %s (Bulundugu Sehir ID: %d) | Bellek Adresi: %p\n", 
                   temp->description, temp->currentCityID, (void*)temp);
            return;
        }
        temp = temp->next;
    }
    printf("\n=> Paket %d bulunamadi.\n", id);
}