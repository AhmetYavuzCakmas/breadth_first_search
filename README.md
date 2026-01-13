# breadth_first_search
data structure  breadth first search code

BFS, bir graf veya ağaç yapısında başlangıç düğümünden başlayarak, düğümleri katman katman (seviye seviye) dolaşan bir arama / gezme algoritmasıdır.

Temel Mantık

Başlangıç düğümü (root) seçilir
Önce en yakın komşular ziyaret edilir
Sonra onların komşularına geçilir
Bu işlem sıra (queue) kullanılarak yapılır
BFS → FIFO (First In First Out)

Nasıl Çalışır? (Adım Adım)

Root düğüm kuyruğa eklenir
Ziyaret edildi olarak işaretlenir
Kuyruktan çıkarılır ve yazdırılır
Komşuları sırayla kuyruğa eklenir
Kuyruk boşalana kadar devam eder
