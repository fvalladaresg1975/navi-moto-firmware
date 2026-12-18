/*
    Navi Moto: board language. See navi_lang.h.
*/

#include "navi_lang.h"
#include "navi_face.h"
#include <string.h>

uint8_t navi_lang = 0;

static const char *ES_WEEKDAYS[7] = {"Domingo", "Lunes", "Martes", "Miércoles", "Jueves", "Viernes", "Sábado"};
static const char *ES_WEEKDAYS_ABBR[7] = {"DOM", "LUN", "MAR", "MIÉ", "JUE", "VIE", "SÁB"};
static const char *ES_MONTHS[12] = {"Enero", "Febrero", "Marzo", "Abril", "Mayo", "Junio",
                                    "Julio", "Agosto", "Septiembre", "Octubre", "Noviembre", "Diciembre"};
static const char *ES_MONTHS_ABBR[12] = {"ENE", "FEB", "MAR", "ABR", "MAY", "JUN",
                                         "JUL", "AGO", "SEP", "OCT", "NOV", "DIC"};
static const char *ES_WEEKDAYS_SHORT[7] = {"Dom", "Lun", "Mar", "Mié", "Jue", "Vie", "Sáb"};
static const char *ES_MONTHS_SHORT[12] = {"Ene", "Feb", "Mar", "Abr", "May", "Jun",
                                          "Jul", "Ago", "Sep", "Oct", "Nov", "Dic"};

static const char *EN_WEEKDAYS[7] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
static const char *EN_WEEKDAYS_ABBR[7] = {"SUN", "MON", "TUE", "WED", "THU", "FRI", "SAT"};
static const char *EN_MONTHS[12] = {"January", "February", "March", "April", "May", "June",
                                    "July", "August", "September", "October", "November", "December"};
static const char *EN_MONTHS_ABBR[12] = {"JAN", "FEB", "MAR", "APR", "MAY", "JUN",
                                         "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"};
static const char *EN_WEEKDAYS_SHORT[7] = {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};
static const char *EN_MONTHS_SHORT[12] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun",
                                          "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};

const char **NF_WEEKDAYS = ES_WEEKDAYS;
const char **NF_WEEKDAYS_ABBR = ES_WEEKDAYS_ABBR;
const char **NF_MONTHS = ES_MONTHS;
const char **NF_MONTHS_ABBR = ES_MONTHS_ABBR;
const char **NF_WEEKDAYS_SHORT = ES_WEEKDAYS_SHORT;
const char **NF_MONTHS_SHORT = ES_MONTHS_SHORT;

void navi_lang_set(uint8_t lang)
{
    navi_lang = lang ? 1 : 0;
    NF_WEEKDAYS = navi_lang ? EN_WEEKDAYS : ES_WEEKDAYS;
    NF_WEEKDAYS_ABBR = navi_lang ? EN_WEEKDAYS_ABBR : ES_WEEKDAYS_ABBR;
    NF_MONTHS = navi_lang ? EN_MONTHS : ES_MONTHS;
    NF_MONTHS_ABBR = navi_lang ? EN_MONTHS_ABBR : ES_MONTHS_ABBR;
    NF_WEEKDAYS_SHORT = navi_lang ? EN_WEEKDAYS_SHORT : ES_WEEKDAYS_SHORT;
    NF_MONTHS_SHORT = navi_lang ? EN_MONTHS_SHORT : ES_MONTHS_SHORT;
}

static const char *const NAMES[][2] = {
    /* apps and games (REGISTER_APP) */
    {"Navegación", "Navigation"},
    {"Calendario", "Calendar"},
    {"Contactos", "Contacts"},
    {"Inclinómetro", "Inclinometer"},
    {"Rango", "Range"},
    {"App de muestra", "Sample app"},
    {"Temporizador", "Timer"},
    {"Prueba táctil", "Touch test"},
    {"Viaje", "Trip"},
    {"Carreras", "Racing"},
    {"Simón Dice", "Simon Says"},
    /* watch faces */
    {"Clima de ruta", "Ride weather"},
    {"Copiloto", "Co-pilot"},
    {"Foto", "Photo"},
    {"Tablero", "Dashboard"},
};

const char *navi_tr_name(const char *es)
{
    if (!navi_lang || es == NULL)
    {
        return es;
    }
    for (unsigned i = 0; i < sizeof(NAMES) / sizeof(NAMES[0]); i++)
    {
        if (strcmp(es, NAMES[i][0]) == 0)
        {
            return NAMES[i][1];
        }
    }
    return es;
}

static const char *ES_CAL_DAYS[7] = {"L", "M", "X", "J", "V", "S", "D"};
static const char *EN_CAL_DAYS[7] = {"M", "T", "W", "T", "F", "S", "S"};

const char **navi_calendar_day_names(void)
{
    return navi_lang ? EN_CAL_DAYS : ES_CAL_DAYS;
}
