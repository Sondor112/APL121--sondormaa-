Хадгаламжийн дансны менежер

Бие даалт №2 · APL121 Алгоритм, программчлалын хэл
Сэдэв: №10 «Мөнгөө өсгөе» 

Шийдэх асуудал

Жижиг хадгаламжийн байгууллага, эсвэл өөрийн хадгаламжаа хянах хүн данс бүрийн үлдэгдэл, хүүг цаас, Excel дээр гараар хөтөлдөг. Энэ программ дансуудыг нэг дор бүртгэж, орлого/зарлага хийж, хэдэн жилийн дараа үлдэгдэл хэд болохыг нийлмэл хүүгээр тооцож, үлдэгдлээр нь эрэмбэлж харуулна. Өгөгдлийг файлд хадгалдаг тул программыг хаагаад дахин нээхэд данснууд хэвээр байна.

№1-тэй холбоо, яагаад сонгосон

Бие даалт №1-д сонгосон сэдэв минь сэдэв 7 байсан №2-т хасагдсан 5-н сэдвийн нэг байсан тул 25 сэдвээс №10 «Мөнгөө өсгөе»-г шинээр сонгосон. Яагаад сонгосон бэ? гэвэл миний хувьд хадгаламжийн данс хэрхэн ажилладаг, ард нь юу болж болох талаар санхүүгийн тухай мэдэж байх ёстой мэдлэг гэж үзээд сонгосон.

Ажиллуулах команд

bd2/ хавтаст байгаад (data/accounts.txt байх ёстой):

gcc -Wall -Wextra -o bank main.c
./bank
Жишээ гаралт
Achaalsan dans: 3

===== HADGALAMJIIN DANS =====
1. Dans nemeh
2. Buh dansig harah
3. Dugaaraar haih
4. Orlogo hiih
5. Zarlaga gargah
6. Niilmel huugiin tootsoo
7. Uldegdleer erembeleh (ih -> baga)
0. Garah
Songolt: 4
Dansni dugaar: 1001
Dun: 500
Amjilttai. Shine uldegdel: 1500500.00

Songolt: 6
Dansni dugaar: 1001
Heden jiliin daraa (1-50): 5
5 jiliin daraa: 2644393.70

Songolt: 7
Dugaar     Ezemshigch             Uldegdel    Huu %
1003       Nomin                4800000.00    14.00
1001       Bat-Erdene           1500500.00    12.00
1002       Saruul                250000.50     8.50

Songolt: 0
Hadgallaa. Bayartai!
Шаардлага ↔ функцийн хүснэгт
#	Техникийн шаардлага	Хэрэгжсэн газар
1	struct ба struct-ийн массив	Account struct, main дахь Account accounts[MAX]
2	5+ функц, прототип, main < 40 мөр	15 функц (прототип нь файлын эхэнд), main ≈ 29 мөр
3	switch + давталттай цэс	main дахь do { ... switch ... } while (choice != 0)
4	string.h-ийн 2+ функц	strcmp (findIndex), strcpy ба strlen (addAccount)
5	Хайлт ба эрэмбэлэлт	Хайлт: findIndex, searchAccount; эрэмбэ: sortByBalance (үлдэгдлээр, бөөмөлзөх эрэмбэ)
6	Рекурсив функц	compound (нийлмэл хүү)
7	Заагчаар дамжуулж өөрчлөх	applyAmount(Account *acc, ...), addAccount(..., int *n), sortByBalance(Account a[], ...)
8	Файл: ачаалах / хадгалах	loadFromFile (fopen, fscanf), saveToFile (fopen, fprintf)
9	Буруу оролтод унахгүй	readInt, readDouble (scanf-ийн буцаах утга шалгаж, clearBuffer-ээр цэвэрлээд дахин асуух)
Хийсэн 5 гол функц

addAccount, findIndex, transaction, compound, sortByBalance

Файлын формат

data/accounts.txt: нэг мөрөнд нэг данс, зайгаар тусгаарласан — дугаар эзэмшигч үлдэгдэл хүү (жишээ: 1001 Bat-Erdene 1500000.00 12.00). Эзэмшигчийн нэр нэг үгтэй.

Файлын бүтэц

`main.c` · `design.fprg` · `design.png` (цэс) · `design_sort.png` (эрэмбэ) · `tests.md` · `AI_LOG.md` · `data/`

Бичлэгийн холбоос

< [холбоос](https://drive.google.com/file/d/1pQBdA91GTJ4nSGYxsguRBe5gEvYsHS1B/view?usp=sharing)>
