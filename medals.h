/**
 * @brief A structure to type medal with all of the atributs.
 * 
 */

#define MAX_DISC_LENGTH 50
#define MAX_GAME_LENGTH 50
#define MAX_EVENT_LENGTH 100
#define MAX_ID_A_LENGTH 50
#define MAX_COUNTRY_LENGTH 50


typedef struct medal {
char discipline[MAX_DISC_LENGTH]; // Modalidade
char game[MAX_GAME_LENGTH]; // Nome da edição dos jogos olímpicos ( ex beijing-2022)
char eventTitle[MAX_EVENT_LENGTH]; // Titulo da prova ( ex Women's Ski cross)
char gender; // M - Men, W- Women, X – Mixed, O - Open
char medalType; // G - GOLD, S - SILVER, B - BRONZE
char participantType; // A - Athlete, G - GameTeam
char athleteID [MAX_ID_A_LENGTH]; // Identificador de cada atleta
char country[MAX_COUNTRY_LENGTH]; // País pelo qual o atleta competiu
char countryCode[4]; // Código do país
} Medal;

typedef struct medal* PtMedal;

Medal medalCreate(char *discipline, char *game, char *eventTitle, char gender, char medalType, char participantType, char *athleteId, char *country, char *countryCode);

void medalPrint(PtMedal m);
