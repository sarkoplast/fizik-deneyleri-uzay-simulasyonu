# Fizik Deneyleri Uzay Simülasyonu

Bu proje, Algoritmalar ve Programlama dersi kapsamında geliştirilmiş, konsol tabanlı bir fizik deneyleri simülasyonudur.  
Programda bir bilim insanı, Güneş Sistemi’ndeki farklı gezegenlerde temel fizik deneylerini gerçekleştirebilmektedir.

## Projenin Amacı
Bu çalışmanın amacı, C programlama dili kullanılarak:
- Fonksiyon yapıları
- Diziler ve pointer aritmetiği
- enum, switch-case ve döngü yapıları
- Kullanıcıdan veri alma ve giriş doğrulama

gibi temel programlama kavramlarını fiziksel problemler üzerinden uygulamaktır.

## Simülasyonda Kullanılan Gezegenler
Simülasyon, aşağıdaki gezegenlerin yerçekimi ivmeleri kullanılarak gerçekleştirilmiştir:
- Merkür
- Venüs
- Dünya
- Mars
- Jüpiter
- Satürn
- Uranüs
- Neptün

## Gerçekleştirilen Deneyler
Programda toplam 9 farklı fizik deneyi bulunmaktadır:
1. Serbest Düşme Deneyi  
2. Yukarı Atış Deneyi  
3. Ağırlık Deneyi  
4. Yerçekimsel Potansiyel Enerji Deneyi  
5. Hidrostatik Basınç Deneyi  
6. Kaldırma Kuvveti (Arşimet Prensibi) Deneyi  
7. Basit Sarkaç Deneyi  
8. İpte Gerilme Kuvveti Deneyi  
9. Asansörde Görünen Ağırlık Deneyi  

Her deney, Güneş Sistemi’ndeki tüm gezegenler için ayrı ayrı hesaplanmakta ve sonuçlar SI birimleri ile ekrana yazdırılmaktadır.

## Programın Çalışma Prensibi
- Program başlangıcında kullanıcıdan bilim insanının adı alınır.
- Kullanıcıya deney menüsü sunulur.
- Seçilen deney için gerekli fiziksel büyüklükler kullanıcıdan alınır.
- Hesaplamalar gezegenlerin yerçekimi ivmelerine göre yapılır.
- Negatif girilen fiziksel değerler, fiziksel anlamlılığı korumak amacıyla mutlak değere çevrilir.
- Kullanıcı dilediği kadar deney yapabilir veya `-1` girerek programdan çıkabilir.

## Kullanılan Teknolojiler
- Programlama Dili: C
- Geliştirme Ortamı: Code::Blocks, Visual Studio Code

