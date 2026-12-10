# INF1004 Programmieren in C

Aufgaben zur Vorlesung „Prozedurale Programmierung in C“ an der DHBW Stuttgart.

Die Einrichtung der Entwicklungsumgebung ist in [SETUP.md](SETUP.md) beschrieben.

## Problem-Sets

Zu jedem Termin gibt es ein Problem-Set. Die Sets werden nach und nach freigegeben. Jede Aufgabe ist eine Funktion mit vorgegebener Signatur, die automatisch getestet wird. Die Prüfung findet im selben Format statt.

| Termin | Set | Thema | Aufgaben |
|---|---|---|---|
| 1 | [PS01_BASICS](PS01_BASICS/Exercise.md) | Variablen, Kontrollfluss, Schleifen, Funktionen | 13 |
| 2 | PS02_ARRAYS_POINTER (folgt) | Arrays, Pointer, Call by Reference | 16 |
| 3 | PS03_STRINGS (folgt) | Strings, erste Structs | 17 |
| 4 | PS04_DYNAMIC_MEMORY (folgt) | `malloc`/`free`, dynamisches Array, Matrizen | 16 |
| 5 | PS05_LISTS_STACK_RECURSION (folgt) | Verkettete Listen, Stack, Queue, Rekursion | 18 |
| 6 | PS06_SORTING_FILES (folgt) | Sortieren, `qsort`, Dateien | 15 |

Jedes Set hat drei Stufen: Warm-up, Core und Challenge.

## So arbeiten Sie

1. Forken Sie dieses Repository auf GitHub und klonen Sie Ihren Fork. Neue Problem-Sets holen Sie später mit „Sync fork“ auf GitHub und `git pull`.
2. Öffnen Sie den Ordner `Exercise` eines Sets in VS Code und lesen Sie `Exercise.md`.
3. Implementieren Sie die Funktionen in `problems.c`. Die anderen Dateien bleiben unverändert.
4. Bauen und starten Sie die Tests:

```bash
gcc *.c -o tests
./tests
```

In PowerShell wird `*.c` nicht automatisch durch die Dateiliste ersetzt. Verwenden Sie dort:

```powershell
gcc (Get-ChildItem *.c).Name -o tests
./tests
```

Die Ausgabe zeigt pro Aufgabe `[ OK ]` oder `[FAIL]`. Eine einzelne Aufgabe testen Sie so (hier Aufgabe 07):

In der Bash (Cygwin-Terminal, Linux, macOS):

```bash
MT_ONLY=07 ./tests
```

In PowerShell (Standard-Terminal von VS Code unter Windows):

```powershell
$env:MT_ONLY="07"; ./tests
Remove-Item Env:MT_ONLY
```

Die zweite Zeile hebt die Einschränkung wieder auf, danach laufen wieder alle Tests.

Sichern Sie Ihren Stand regelmäßig in Ihrem Fork:

```bash
git add .
git commit -m "PS01: Aufgaben 01 bis 05 gelöst"
git push
```

## Zusatzpunkte

Für das Lösen der Aufgaben gibt es keine Punkte. Zusatzpunkte auf die Prüfungsleistung gibt es für die Vorstellung einer gelösten Aufgabe in der Vorlesung:

- bis zu 5 Punkte pro Vorstellung,
- höchstens zwei Vorstellungen pro Person,
- also bis zu 10 Zusatzpunkte.

Eine Vorstellung dauert etwa 5 Minuten: eigene Lösung am Beamer zeigen, die Tests laufen lassen, die Idee erklären.

## Weitere Inhalte

| Ordner | Inhalt |
|---|---|
| `T1_BASICS/live/` usw. | Vorlagen zum Mitschreiben im Live-Coding, ein Ordner pro Termin |
