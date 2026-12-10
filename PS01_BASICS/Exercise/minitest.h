/*
 * minitest.h - Mini-Testframework für die Problem-Sets (INF1004)
 *
 * Diese Datei muss NICHT verändert werden.
 * Sie prüft Ihre Funktionen und zeigt pro Aufgabe [ OK ] oder [FAIL] an.
 * Abstürze (z. B. Division durch 0) und Endlosschleifen werden erkannt.
 */
#ifndef MINITEST_H
#define MINITEST_H

#include <signal.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#if defined(__unix__) || defined(__CYGWIN__) || defined(__APPLE__)
#include <unistd.h>
#define MT_HAS_ALARM 1
#endif

#define MT_TIME_LIMIT_SECONDS 2U
#define MT_MAX_SHOWN 3
#define MT_MESSAGE_LENGTH 200

static const char *mtCurrentName = "";
static int mtChecks = 0;
static int mtFailedChecks = 0;
static int mtProblems = 0;
static int mtSolved = 0;
static char mtMessages[MT_MAX_SHOWN][MT_MESSAGE_LENGTH];

#define EXPECT_INT_NAMED(label, actual, expected)                                \
    do                                                                          \
    {                                                                           \
        long long mtGot = (long long)(actual);                                  \
        long long mtExpected = (long long)(expected);                           \
        mtChecks++;                                                             \
        if (mtGot != mtExpected)                                                \
        {                                                                       \
            if (mtFailedChecks < MT_MAX_SHOWN)                                  \
            {                                                                   \
                snprintf(mtMessages[mtFailedChecks], MT_MESSAGE_LENGTH,         \
                         "%s -> erwartet %lld, erhalten %lld", (label),         \
                         mtExpected, mtGot);                                    \
            }                                                                   \
            mtFailedChecks++;                                                   \
        }                                                                       \
    } while (0)

#define EXPECT_INT(call, expected) EXPECT_INT_NAMED(#call, call, expected)

/* Prüft eine beliebige Bedingung, z. B. EXPECT_TRUE_NAMED("p != NULL", p != NULL). */
#define EXPECT_TRUE_NAMED(label, condition)                                     \
    do                                                                          \
    {                                                                           \
        mtChecks++;                                                             \
        if (!(condition))                                                       \
        {                                                                       \
            if (mtFailedChecks < MT_MAX_SHOWN)                                  \
            {                                                                   \
                snprintf(mtMessages[mtFailedChecks], MT_MESSAGE_LENGTH,         \
                         "%s -> nicht erfuellt", (label));                      \
            }                                                                   \
            mtFailedChecks++;                                                   \
        }                                                                       \
    } while (0)

/* Vergleicht zwei Strings. NULL wird als Fehler gemeldet. */
#define EXPECT_STR_NAMED(label, actual, expected)                               \
    do                                                                          \
    {                                                                           \
        const char *mtGot = (actual);                                           \
        const char *mtExpected = (expected);                                    \
        mtChecks++;                                                             \
        if (mtGot == NULL || strcmp(mtGot, mtExpected) != 0)                    \
        {                                                                       \
            if (mtFailedChecks < MT_MAX_SHOWN)                                  \
            {                                                                   \
                snprintf(mtMessages[mtFailedChecks], MT_MESSAGE_LENGTH,         \
                         "%s -> erwartet \"%s\", erhalten \"%s\"", (label),     \
                         mtExpected, (mtGot == NULL) ? "(NULL)" : mtGot);       \
            }                                                                   \
            mtFailedChecks++;                                                   \
        }                                                                       \
    } while (0)

#define EXPECT_STR(call, expected) EXPECT_STR_NAMED(#call, call, expected)

/* Vergleicht zwei int-Arrays und meldet die erste abweichende Stelle. */
#define EXPECT_INT_ARRAY(label, actual, expected, length)                       \
    do                                                                          \
    {                                                                           \
        int mtDiff = -1;                                                        \
        mtChecks++;                                                             \
        for (int mtIndex = 0; mtIndex < (length) && mtDiff < 0; mtIndex++)      \
        {                                                                       \
            if ((actual)[mtIndex] != (expected)[mtIndex])                       \
            {                                                                   \
                mtDiff = mtIndex;                                               \
            }                                                                   \
        }                                                                       \
        if (mtDiff >= 0)                                                        \
        {                                                                       \
            if (mtFailedChecks < MT_MAX_SHOWN)                                  \
            {                                                                   \
                snprintf(mtMessages[mtFailedChecks], MT_MESSAGE_LENGTH,         \
                         "%s -> Index %d: erwartet %d, erhalten %d", (label),   \
                         mtDiff, (expected)[mtDiff], (actual)[mtDiff]);         \
            }                                                                   \
            mtFailedChecks++;                                                   \
        }                                                                       \
    } while (0)

#define EXPECT_BOOL(call, expected)                                             \
    do                                                                          \
    {                                                                           \
        bool mtGot = (call);                                                    \
        bool mtExpected = (expected);                                           \
        mtChecks++;                                                             \
        if (mtGot != mtExpected)                                                \
        {                                                                       \
            if (mtFailedChecks < MT_MAX_SHOWN)                                  \
            {                                                                   \
                snprintf(mtMessages[mtFailedChecks], MT_MESSAGE_LENGTH,         \
                         "%s -> erwartet %s, erhalten %s", #call,               \
                         mtExpected ? "true" : "false",                         \
                         mtGot ? "true" : "false");                             \
            }                                                                   \
            mtFailedChecks++;                                                   \
        }                                                                       \
    } while (0)

static void mtOnSignal(int signalNumber)
{
    const char *reason = "Absturz";

    if (signalNumber == SIGSEGV)
    {
        reason = "Speicherzugriffsfehler (Segmentation Fault)";
    }
    else if (signalNumber == SIGFPE)
    {
        reason = "Rechenfehler (z. B. Division durch 0)";
    }
    else if (signalNumber == SIGABRT)
    {
        reason = "Abbruch (z. B. Schreiben hinter das Array-Ende)";
    }
#ifdef MT_HAS_ALARM
    else if (signalNumber == SIGALRM)
    {
        reason = "Zeitlimit erreicht (Endlosschleife oder zu langsam?)";
    }
#endif

    printf("[STOP] %-22s %s\n", mtCurrentName, reason);
    printf("\nTestlauf abgebrochen. Beheben Sie zuerst diese Aufgabe,\n");
    printf("die folgenden Aufgaben wurden nicht mehr getestet.\n");
    fflush(stdout);
    _Exit(2);
}

static void mtInit(void)
{
    signal(SIGSEGV, mtOnSignal);
    signal(SIGFPE, mtOnSignal);
    signal(SIGABRT, mtOnSignal);
#ifdef MT_HAS_ALARM
    signal(SIGALRM, mtOnSignal);
#endif
}

/*
 * Umgebungsvariablen für die automatische Auswertung:
 *   MT_LIST=1   gibt nur die Namen der Aufgaben aus, ohne sie zu testen
 *   MT_ONLY=07  testet nur die Aufgabe, deren Name mit "07" beginnt
 */
static void mtRun(const char *name, void (*testFunction)(void))
{
    const char *only = getenv("MT_ONLY");

    if (getenv("MT_LIST") != NULL)
    {
        printf("%s\n", name);
        return;
    }
    if (only != NULL && strncmp(name, only, strlen(only)) != 0)
    {
        return;
    }

    mtCurrentName = name;
    mtChecks = 0;
    mtFailedChecks = 0;
    mtProblems++;

#ifdef MT_HAS_ALARM
    alarm(MT_TIME_LIMIT_SECONDS);
#endif
    testFunction();
#ifdef MT_HAS_ALARM
    alarm(0U);
#endif

    if (mtFailedChecks == 0)
    {
        mtSolved++;
        printf("[ OK ] %-22s %d/%d Tests\n", name, mtChecks, mtChecks);
    }
    else
    {
        printf("[FAIL] %-22s %d/%d Tests\n", name, mtChecks - mtFailedChecks, mtChecks);
        for (int i = 0; i < mtFailedChecks && i < MT_MAX_SHOWN; i++)
        {
            printf("         %s\n", mtMessages[i]);
        }
        if (mtFailedChecks > MT_MAX_SHOWN)
        {
            printf("         ... und %d weitere\n", mtFailedChecks - MT_MAX_SHOWN);
        }
    }
    fflush(stdout);
}

static int mtSummary(void)
{
    printf("\n%d von %d Aufgaben bestanden.\n", mtSolved, mtProblems);
    return (mtSolved == mtProblems) ? 0 : 1;
}

#endif
