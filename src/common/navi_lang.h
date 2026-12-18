/*
    Navi Moto: board language, Spanish or English.

    The app sends it on every connection (0xCE) and the HAL keeps it in NVS ("lang"). It is
    read once at boot, before any screen is built, because most labels get their text when
    their screen is created: when it changes, the HAL stores it and restarts the board.
*/

#ifndef NAVI_LANG_H
#define NAVI_LANG_H

#include <stdint.h>

#ifdef __cplusplus
extern "C"
{
#endif

    /* 0 = Spanish (the default), 1 = English. */
    extern uint8_t navi_lang;

    /* The text in the board language. Only in code that runs after boot - never in a
       static initializer. */
#define TR(es, en) (navi_lang ? (en) : (es))

    /* Sets the language and the day / month name tables (NF_WEEKDAYS...). */
    void navi_lang_set(uint8_t lang);

    /* App and face names are registered in Spanish (the app list keeps "Navegación"
       pinned by that name): this gives the name to show. Unknown names come back as is. */
    const char *navi_tr_name(const char *es);

    /* One-letter day names for the calendar grid, Monday first. */
    const char **navi_calendar_day_names(void);

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif
