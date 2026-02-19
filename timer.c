#include <time.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int main() {
  clock_t start = clock(), diff;
  puts("    ,---,                                  ");
  puts("  .'  .' `\\                                ");
  puts(",---.'     \\    ,---.    __  ,-.   ,---.   ");
  puts("|   |  .`\\  |  '   ,'\\ ,' ,'/ /|  '   ,'\\  ");
  puts(":   : |  '  | /   /   |'  | |' | /   /   | ");
  puts("|   ' '  ;  :.   ; ,. :|  |   ,'.   ; ,. : ");
  puts("|   | ;  .  |'   | |: :'  :  /  '   | |: : ");
  puts("|   | :  |  ''   | .; :|  | '   '   | .; : ");
  puts("|   : | /  ; |   :    |;  : |   |   :    | ");
  puts("|   | '` ,/   \\   \\  / |  , ;    \\   \\  /  ");
  puts(";   :  .'      `----'   ---'      `----'   ");
  puts("|   ,.'                                    ");
  puts(" ---'                                      ");


  puts("Welcome, Matt. Pomodoro timer active...");

  bool running = true;
  while(running) {
    diff = clock() - start;
    if (diff / CLOCKS_PER_SEC >= 25 * 60) {

      puts("$$$$$$$\\                        $$\\     $$\\ ");
      puts("$$  __$$\\                       $$ |    $$ |");
      puts("$$ |  $$ | $$$$$$\\   $$$$$$$\\ $$$$$$\\   $$ |");
      puts("$$$$$$$  |$$  __$$\\ $$  _____|\\_$$  _|  $$ |");
      puts("$$  __$$< $$$$$$$$ |\\$$$$$$\\    $$ |    \\__|");
      puts("$$ |  $$ |$$   ____| \\____$$\\   $$ |$$\\     ");
      puts("$$ |  $$ |\\$$$$$$$\\ $$$$$$$  |  \\$$$$  |$$\\ ");
      puts("\\__|  \\__| \\_______|\\_______/    \\____/ \\__|");

      running = false;
    }
  }

  return EXIT_SUCCESS;
}
