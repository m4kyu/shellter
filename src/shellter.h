#include <stdio.h>
#include <stdlib.h>
#include <arpa/inet.h>	
#include <string.h>
#include <fcntl.h>



#define CLEAR "clear"

#define PLATFORMS_COUNT 2
#define ARCH_COUNT      2
#define SAFETY_ZONE 100

#define MENU_OPTIONS_COUNT 6



typedef struct {
  int platform;
  int arch;

  char ip[16];
  int port;
} Shell;




void startShellter();



static void menu(const Shell *SHELL);
static void logo();



static void getPlatform(Shell *shell);
static void getArch(Shell *shell);
static void getIP(Shell *shell);
static void getPort(Shell *shell);
static void build(Shell *Shell);
static void quit(Shell *shell);


static int customOptions(const char *OPTIONS_TITTLE, const char *OPTIONS[], int options_count);
static void printValidOptions(const char *OPTIONS_TITTLE, const char *OPTIONS[], int options_count);

static int getLine(char *buffer, int max);
static int getOption();
static void skipInput();


static Shell initShell();
