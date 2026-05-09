# Lojistik Kargo Yönetim Sistemi (Hibrit Veri Yapıları)

Bu proje, kargo firmalarının şehirler arası nakliye rotalarını ve paket yönetim süreçlerini optimize etmek amacıyla C programlama dili ile geliştirilmiş bir sistemdir. Sistemde, performans ve arama hızını maksimize etmek için **Graf (Graph)** ve **Hash Tablosu (Hash Table)** veri yapıları hibrit bir mimaride kullanılmıştır.

## 📌 Kullanılan Teknolojiler ve Algoritmalar

*   **Dil:** C Programlama Dili
*   **Ağ Yönetimi (Graf):** Şehirler arası yollar iki yönlü (undirected) graf yapısı ile modellenmiştir.
*   **Rota Bulma Algoritması:** Şehirler arası en az aktarmalı rotayı bulmak için **Genişlik Öncelikli Arama (BFS - Breadth-First Search)** kullanılmıştır.
*   **Paket Yönetimi (Hash Tablosu):** Kargo paketlerinin belleğe yerleştirilmesi ve aranması işlemleri için Mod 10 algoritması tercih edilmiştir.
*   **Çakışma Yönetimi:** Aynı indekse denk gelen kargo numaralarındaki (Örn: 105, 205, 305) veri kaybını önlemek amacıyla **Zincirleme (Chaining / Linked List)** yöntemi uygulanmıştır.

## 📂 Dosya Yapısı

Proje, modüler programlama prensiplerine uygun olarak 4 temel dosyaya ayrılmıştır:
1.  `hybrid_system.h`: Tüm struct (veri yapıları) tanımlamalarını ve fonksiyon prototiplerini içeren başlık dosyası.
2.  `hash_table.c`: Dinamik bellek yönetimi (malloc) ve paket ekleme/arama işlemlerini barındıran modül.
3.  `graph.c`: Şehirlerin graf yapısına eklenmesi ve BFS arama algoritmasının bulunduğu modül.
4.  `main.c`: Kullanıcı arayüzünü başlatan ve veri yapılarının entegre çalıştığı ana modül.

## 🚀 Kurulum ve Çalıştırma

Projeyi terminalinizde çalıştırmak için aşağıdaki adımları izleyebilirsiniz.

**1. Kodları derlemek için:**
Aşağıdaki komutu kopyalayıp terminale yapıştırın ve Enter'a basın:
`gcc main.c hash_table.c graph.c -o proje`

**2. Programı çalıştırmak için:**
Derleme işlemi hatasız tamamlandıktan sonra aşağıdaki komutla programı başlatın:
`./proje`

Sistem çalıştığında sırasıyla 5 adet paket girişi yapılması istenecektir. Çakışma ve zincirleme mantığını test etmek için ID numaralarının son rakamını aynı (Örn: 105, 205, 305) girebilirsiniz. Sistem, dinamik bellek adreslerini (RAM) konsola yazdırarak düğümlerin (node) birbirine nasıl bağlandığını gösterecektir.
