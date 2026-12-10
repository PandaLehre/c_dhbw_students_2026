# Problem-Set 01: Basics

Themen: Variablen, Operatoren, Kontrollfluss, Schleifen, Funktionen.

## So arbeiten Sie

1. Öffnen Sie den Ordner `Exercise` in VS Code.
2. Implementieren Sie die Funktionen in `problems.c`. Die anderen Dateien bleiben unverändert.
3. Bauen und starten Sie das Programm, entweder mit dem C/C++ Runner oder im Terminal:

```bash
gcc *.c -o tests
./tests
```

Die Ausgabe zeigt pro Aufgabe `[ OK ]` oder `[FAIL]` und bei Fehlern, welcher Aufruf welches Ergebnis geliefert hat:

```terminal
[ OK ] 01 isLeapYear          6/6 Tests
[FAIL] 03 digitSum            3/5 Tests
         digitSum(123) -> erwartet 6, erhalten 5
```

`[STOP]` bedeutet: Ihr Programm ist abgestürzt oder braucht länger als 2 Sekunden (meist eine Endlosschleife).

Regeln für dieses Problem-Set:

- Keine Arrays, keine Strings, kein `math.h`.
- Eigene Hilfsfunktionen sind erlaubt und erwünscht.
- Die Reihenfolge ist frei. Die Aufgaben werden von oben nach unten schwerer.

---

## Warm-up

### 01 isLeapYear

```c
bool isLeapYear(int year);
```

Gibt `true` zurück, wenn `year` ein Schaltjahr ist: durch 4 teilbar, aber nicht durch 100, außer das Jahr ist durch 400 teilbar.

- `isLeapYear(2024)` → `true`
- `isLeapYear(1900)` → `false`
- `isLeapYear(2000)` → `true`

### 02 sumOfMultiples

```c
int sumOfMultiples(int limit);
```

Gibt die Summe aller positiven Zahlen **kleiner als** `limit` zurück, die durch 3 oder durch 5 teilbar sind.

- `sumOfMultiples(10)` → `23` (3 + 5 + 6 + 9)
- `sumOfMultiples(1)` → `0`

### 03 digitSum

```c
int digitSum(int n);
```

Gibt die Quersumme von `n` zurück. Es gilt `n >= 0`.

- `digitSum(123)` → `6`
- `digitSum(0)` → `0`

### 04 countDigits

```c
int countDigits(int n);
```

Gibt die Anzahl der Ziffern von `n` zurück. Es gilt `n >= 0`.

- `countDigits(99999)` → `5`
- `countDigits(0)` → `1`

---

## Core

### 05 reverseDigits

```c
int reverseDigits(int n);
```

Gibt die Zahl mit umgekehrter Ziffernfolge zurück. Das Vorzeichen bleibt erhalten, führende Nullen entfallen. Das Ergebnis passt in den Tests immer in einen `int`.

- `reverseDigits(123)` → `321`
- `reverseDigits(120)` → `21`
- `reverseDigits(-123)` → `-321`

### 06 isPalindromeNumber

```c
bool isPalindromeNumber(int n);
```

Gibt `true` zurück, wenn `n` vorwärts und rückwärts gelesen gleich ist. Negative Zahlen sind keine Palindrome.

- `isPalindromeNumber(121)` → `true`
- `isPalindromeNumber(-121)` → `false`
- `isPalindromeNumber(10)` → `false`

### 07 gcd

```c
int gcd(int a, int b);
```

Gibt den größten gemeinsamen Teiler von `a` und `b` zurück. Es gilt `a >= 0` und `b >= 0`, nicht beide gleichzeitig 0.

- `gcd(12, 18)` → `6`
- `gcd(17, 5)` → `1`
- `gcd(0, 5)` → `5`

Hinweis: Euklidischer Algorithmus.

### 08 isPrime

```c
bool isPrime(int n);
```

Gibt `true` zurück, wenn `n` eine Primzahl ist. Zahlen kleiner als 2 sind keine Primzahlen.

- `isPrime(2)` → `true`
- `isPrime(9)` → `false`
- `isPrime(1000003)` → `true`

Frage zum Nachdenken: Bis zu welchem Teiler müssen Sie höchstens prüfen?

### 09 fibonacci

```c
int fibonacci(int n);
```

Gibt die `n`-te Fibonacci-Zahl zurück: `F(0) = 0`, `F(1) = 1`, `F(n) = F(n-1) + F(n-2)`. Es gilt `0 <= n <= 46`.

- `fibonacci(10)` → `55`
- `fibonacci(46)` → `1836311903`

Hinweis: Achten Sie auf die Laufzeit, das Zeitlimit beträgt 2 Sekunden.

### 10 isPowerOfTwo

```c
bool isPowerOfTwo(int n);
```

Gibt `true` zurück, wenn `n` eine Zweierpotenz ist (1, 2, 4, 8, ...).

- `isPowerOfTwo(1024)` → `true`
- `isPowerOfTwo(6)` → `false`
- `isPowerOfTwo(0)` → `false`

---

## Challenge

### 11 collatzSteps

```c
int collatzSteps(int n);
```

Collatz-Folge: Ist `n` gerade, wird es halbiert, sonst wird es durch `3 * n + 1` ersetzt. Gibt zurück, nach wie vielen Schritten die Folge die 1 erreicht. Es gilt `n >= 1`.

- `collatzSteps(1)` → `0`
- `collatzSteps(6)` → `8` (6 → 3 → 10 → 5 → 16 → 8 → 4 → 2 → 1)

### 12 integerSqrt

```c
int integerSqrt(int n);
```

Gibt die abgerundete Quadratwurzel von `n` zurück, also das größte `x` mit `x * x <= n`. Es gilt `n >= 0`. `math.h` ist nicht erlaubt.

- `integerSqrt(16)` → `4`
- `integerSqrt(8)` → `2`
- `integerSqrt(2147483647)` → `46340`

Hinweis: Was passiert bei `x * x`, wenn `x` groß ist?

### 13 isHappyNumber

```c
bool isHappyNumber(int n);
```

Ersetzen Sie eine Zahl wiederholt durch die Summe der Quadrate ihrer Ziffern. Landet die Folge bei 1, ist die Zahl „fröhlich“. Andernfalls läuft sie endlos im Kreis. Es gilt `n >= 1`.

- `isHappyNumber(19)` → `true` (19 → 82 → 68 → 100 → 1)
- `isHappyNumber(2)` → `false`

Hinweis: Lassen Sie sich die Folge für einige unglückliche Zahlen ausgeben. Was fällt Ihnen auf?
