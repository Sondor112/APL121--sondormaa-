
 Хадгаламжийн дансны менежер

Бие даалт №2 · APL121 Алгоритм, программчлалын хэл
Сэдэв: №10 «Мөнгөө өсгөе» (шинээр сонгосон)

 Шийдэх асуудал
Жижиг хадгаламжийн байгууллага, эсвэл өөрийн хадгаламжаа хянах хүн данс бүрийн үлдэгдэл, хүүг
цаас, Excel дээр гараар хөтөлдөг. Энэ программ дансуудыг нэг дор бүртгэж, орлого/зарлага хийж,
хэдэн жилийн дараа үлдэгдэл хэд болохыг нийлмэл хүүгээр тооцож, үлдэгдлээр нь эрэмбэлж харуулна.
Өгөгдлийг файлд хадгалдаг тул программыг хаагаад дахин нээхэд данснууд хэвээр байна.

 №1-тэй ...
  №1-ээ хийсэн бие даалтын сэдэв маань 5 сэдэв байсан бөгөөд №2-т хасагдсан учир миний хувьд надад тохиромжтой гэж бодоод энэ сэдэвийг сонгосон.

  
 Ажиллуулах команд
`bd2/` хавтаст байгаад (`data/accounts.txt`):
```
gcc -Wall -Wextra -o bank main.c
./bank           
```

Жишээ гаралт
```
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
| # | Техникийн шаардлага | Хэрэгжсэн газар |
|---|---------------------|-----------------|
| 1 | struct ба struct-ийн массив | `Account` struct, `main` дахь `Account accounts[MAX]` |
| 2 | 5+ функц, прототип, main < 40 мөр | 15 функц (прототип нь файлын эхэнд), `main` ≈ 25 мөр |
| 3 | switch + давталттай цэс | `main` дахь `do { ... switch ... } while (choice != 0)` |
| 4 | string.h-ийн 2+ функц | `strcmp` (`findIndex`), `strcpy` (`addAccount`), `strlen`, `strchr` (`addAccount`, `readLine`) |
| 5 | Хайлт ба эрэмбэлэлт | Хайлт: `findIndex`, `searchAccount`; эрэмбэ: `sortByBalance` (үлдэгдлээр) |
| 6 | Рекурсив функц | `compound` (нийлмэл хүү) |
| 7 | Заагчаар дамжуулж өөрчлөх | `applyAmount(Account *acc, ...)`, `addAccount(..., int *n)`, `sortByBalance(Account *a, ...)` |
| 8 | Файл: ачаалах / хадгалах | `loadFromFile` (fopen, fscanf), `saveToFile` (fopen, fprintf) |
| 9 | Буруу оролтод унахгүй | `readLine`, `readInt`, `readDouble` (fgets + strtol/strtod, дахин асуух) |

 Хийсэн 5 гол функц
`addAccount`, `findIndex`, `transaction`, `compound`, `sortByBalance`

 Файлын формат
`data/accounts.txt`: нэг мөрөнд нэг данс — `дугаар;эзэмшигч;үлдэгдэл;хүү`

 Файлын бүтэц
`main.c` · `design.fprg` · `design.png` · `tests.md` · `AI_LOG.md` · `data/`

 Бичлэгийн холбоос
_< холбоос>_

Output

done
