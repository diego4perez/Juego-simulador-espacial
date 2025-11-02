#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <windows.h> // Necesario para Sleep()
#include <algorithm> // Biblioteca para las variables en lugar de mostrar numeros negativos siempre muestre 0 en su lagar usando la funcion max
using namespace std;
void mensaje_de_bienvenida(){
 cout << R"(
  ____  _                           _     _
 | __ )(_) ___ _ ____   _____ _ __ (_) __| | ___
 |  _ \| |/ _ \ '_ \ \ / / _ \ '_ \| |/ _` |/ _ \
 | |_) | |  __/ | | \ V /  __/ | | | | (_| | (_) |
 |____/|_|\___|_| |_|\_/ \___|_| |_|_|\__,_|\___/
        _..._
      .'     '.      _
     /    .-""-\   _/ \
   .-|   /:.   |  |   |
   |  \  |:.   /.-'-./
   | .-'-;:__.'    =/
   .'=  *=|NASA _.='
  /   _.  |    ;
 ;-.-'|    \   |
/   | \    _\  _\
\__/'._;.  ==' ==\
         \    \   |
         /    /   /
         /-._/-._/
         \   `\  \
          `-._/._/
 )" << endl; // Usar R"()" ayuda a mantener saltos de linea y espaciados se le llama cadena multilinea
 cout << "Hola nuevo capitan, ingresa tu nombre " << endl;
};
void mostrarmenu() {
 cout << "========================================" << endl;
 cout << " 1.Explorar un planeta cercano" << endl;
 cout << " 2.Reparar la nave" << endl;
 cout << " 3.Enviar senales" << endl;
 cout << " 4.Rendirse" << endl;
 cout << "========================================" << endl;
 cout << "Seleccione una opcion: " << endl;
}
void cat_loading() {
 cout<<R"(
   /)_/)
  (,,>.<)
  / >   >   | |    ___   __ _  __| (_)_ __   __ _
            | |   / _ \ / _` |/ _` | | '_ \ / _` |
            | |__| (_) | (_| | (_| | | | | | (_| |
            |_____\___/ \__,_|\__,_|_|_| |_|\__, |
                                             |___/
)";
}
void nave(){
 // Pequena y basica ilustracion de una nave, motivos esteticos
 cout << R"(
Su nave capitan

           ._,.
         "..-..pf.
        -L   ..#'
      .+_L  ."]#
      ,'j' .+.j`                 -'.__..,.,p.
     _~ #..<..0.                 .J-.``..._f.
    .7..#_.. _f.                .....-..,`4'
    ;` ,#j.  T'      ..         ..J....,'.j`
   .` .."^.,-0.,,,,yMMMMM,.    ,-.J...+`.j@
  .'.`...' .yMMMMM0M@^=`""g.. .'..J..".'.jH
  j' .'1`  q'^)@@#"^".`"='BNg_...,]_)'...0-
 .T ...I. j"    .'..+,_.'3#MMM0MggCBf....F.
 j/.+'.{..+       `^~'-^~~""""'"""?'"``'1`
 .... .y.}                  `.._-:`_...jf
 g-.  .Lg'                 ..,..'-....,'.
.'.   .Y^                  .....',].._f
......-f.                 .-,,.,.-:--&`
                          .`...'..`_J`
                          .~......'#'
                          '..,,.,_]`
                          .L..`..``.
------------------------------------------------

    )" << endl;
};
void nave_danada2(){

 // Pequena y basica ilustracion de una nave motivos esteticos
 cout << R"(

Capitan tu nave se dano por aterrizaje forzado

           ._,.

      .+_L  ."]#
      ,'j' .+.j`                 -'.__..,.,p.
     _~ #..<..0.                 .J-.``..._f.
    .7..#_.. _f.                .....-..,`4'
    ;` ,#j.  T'      ..
   .` .."^.,-0.,,,,yMMM   .    ,-.J...+`.j@
  .'.`...' .yMMMMM0M@^=`""g.. .'..J..".'.jH
  j' .'1`  q'^)   "^".`"='BNg_...,]_)'...0-
 .T ...I. j"    .'..+,_.'3#MMM0MggCBf....F.
                             `.._-:`_...jf
 g-.  .Lg'                 ..,..'-....,'.
.'.   .Y^                  .....',].._f
......-f.                 .-,,.,.-:--&`
                          .`...'..`_J`


------------------------------------------------
    )" << endl;
};
void nave_danada(){
 // Pequena y basica ilustracion de una nave motivos esteticos esta se muestra cuando la nave sufre algun dano en algun evento y es un indicador para repararla
 cout << R"(
Capitan tu nave esta en estado critico

          ._,.

      .+_L  ."]#
      ,'j' .+.j`                 -'.__..,.,p.
     _~ #..<..0.                 .J-.``..._f.
    .7..#_.. _f.                .....-..,`4'
    ;` ,#j.  T'      ..
   .` .."^.,-0.,,,,yMMM   .    ,-.J...+`.j@
  .'.`...' .yMMMMM0M@^=`""g.. .'..J..".'.jH
  j' .'1`  q'^)   "^".`"='BNg_...,]_)'...0-
 .T ...I. j"    .'..+,_.'3#MMM0MggCBf....F.
                             `.._-:`_...jf
 g-.  .Lg'                 ..,..'-....,'.
.'.   .Y^                  .....',].._f
......-f.                 .-,,.,.-:--&`
                          .`...'..`_J`


------------------------------------------------

    )" << endl;
};
void nave2(){
 // Pequena y basica ilustracion de una nave motivos esteticos
 cout << R"(
Su nave capitan esta al 100%

            ._,.
         "..-..pf.
        -L   ..#'
      .+_L  ."]#
      ,'j' .+.j`                 -'.__..,.,p.
     _~ #..<..0.                 .J-.``..._f.
    .7..#_.. _f.                .....-..,`4'
    ;` ,#j.  T'      ..         ..J....,'.j`
   .` .."^.,-0.,,,,yMMMMM,.    ,-.J...+`.j@
  .'.`...' .yMMMMM0M@^=`""g.. .'..J..".'.jH
  j' .'1`  q'^)@@#"^".`"='BNg_...,]_)'...0-
 .T ...I. j"    .'..+,_.'3#MMM0MggCBf....F.
 j/.+'.{..+       `^~'-^~~""""'"""?'"``'1`
 .... .y.}                  `.._-:`_...jf
 g-.  .Lg'                 ..,..'-....,'.
.'.   .Y^                  .....',].._f
......-f.                 .-,,.,.-:--&`
                          .`...'..`_J`
                          .~......'#'
                          '..,,.,_]`
                          .L..`..``.
------------------------------------------------
    )" << endl;
};
void explorarPlaneta() {
 cout<<R"(
 /)_/)
(,,>.<)    ________________________________
/ >   >   | Has explorado un nuevo planeta  |
           ---------------------------------
                 *       +
           '                  |
       ()    .-.,="``"=.    - o -
             '=/_       \     |
          *   |  '=._    |
               \     `=./`,        '
            .   '=.__.=' `='      *
   +                         +
        O      *        '       .

)";
}
void senales() {
 cout<<R"(                                 .
     .              .   .'.     \   /
   \   /      .'. .' '.'   '  -=  o  =-
 -=  o  =-  .'   '              / | \
   / | \                          |
     |                            |
     |                            |
     |                      .=====|
     |=====.                |.---.|
     |.---.|                ||=o=||
     ||=o=||                ||   ||
     ||   ||                ||   ||
     ||   ||                ||___||
     ||___||                |[:::]|
     |[:::]|                '-----'
     '-----'
    "Estableciendo comunicaciones......")";
 Sleep(2000);
 cout<<R"(
   /)_/)
  (,,>.<)
  / >   >   | |    ___   __ _  __| (_)_ __   __ _
            | |   / _ \ / _` |/ _` | | '_ \ / _` |
            | |__| (_) | (_| | (_| | | | | | (_| |
            |_____\___/ \__,_|\__,_|_|_| |_|\__, |
                                             |___/
)";
 Sleep(2000);
}
void piratas() {
cout<<R"(
               \ /                                          \   /
              --o--           `\\             //'      .____-/.\-____.
                                \\           //             ~`-'~
                                 \\. __-__ .//
                       ___/-_.-.__`/~     ~\'__.-._-\___
.|.       ___________.'__/__ ~-[ \.\'-----'/./ ]-~ __\__`.___________       .|.
~o~~~~~~~--------______-~~~~~-_/_/ |   .   | \_\_-~~~~~-______--------~~~~~~~o~
' `               + + +  (X)(X)  ~--\__ __/--~  (X)(X)  + + +               ' `
                             (X) `/.\' ~ `/.\' (X)
                                 "\_/"   "\_/"
      Piratas espaciales asaltan la nave, -15% de integridad, -20 suministros
)";
}

void encuentroPocoAmistoso() {
cout<<R"(
Encuentro no amistoso -10 de integridad de tu nave
                            ,-.
       ___,---.__          /'|`\          __,---,___
    ,-'    \`    `-.____,-'  |  `-.____,-'    //    `-.
  ,'        |           ~'\     /`~           |        `.
 /      ___//              `. ,'          ,  , \___      \
|    ,-'   `-.__   _         |        ,    __,-'   `-.    |
|   /          /\_  `   .    |    ,      _/\          \   |
\  |           \ \`-.___ \   |   / ___,-'/ /           |  /
 \  \           | `._   `\\  |  //'   _,' |           /  /
  `-.\         /'  _ `---'' , . ``---' _  `\         /,-'
     ``       /     \    ,='/ \`=.    /     \       ''
             |__   /|\_,--.,-.--,--._/|\   __|
             /  `./  \\`\ |  |  | /,//' \,'  \
            /   /     ||--+--|--+-/-|     \   \
           |   |     /'\_\_\ | /_/_/`\     |   |
            \   \__, \_     `~'     _/ .__/   /
             `-._,-'   `-._______,-'   `-._,-'
)"<<endl;
}
void loser() {
 cout<<R"(
    ____                        ___
  / ___| __ _ _ __ ___   ___   / _ \__   _____ _ __
 | |  _ / _` | '_ ` _ \ / _ \ | | | \ \ / / _ \ '__|
 | |_| | (_| | | | | | |  __/ | |_| |\ V /  __/ |
  \____|\__,_|_| |_| |_|\___|  \___/  \_/ \___|_|

              El exito no es para todos
                      Credits
                 Created by CTeam++
           Art by https://www.asciiart.eu/
 Text ASCII by https://www.creativefabrica.com/es/tools/ascii-art-generator/
       :\     /;               _
      ;  \___/  ;             ; ;
     ,:-"'   `"-:.            / ;
_   /,---.   ,---.\   _     _; /
_:>((  |  ) (  |  ))<:_ ,-""_,"
    \`````   `````/""""",-""
     '-.._ v _..-'      )
       / ___   ____,..  \
      / /   | |   | ( \. \
ctr  / /    | |    | |  \ \
     `"     `"     `"    `"
------------------------------------------------

)"<<endl;
}
void loser1() {
 cout<<R"(
   ____                        ___
  / ___| __ _ _ __ ___   ___   / _ \__   _____ _ __
 | |  _ / _` | '_ ` _ \ / _ \ | | | \ \ / / _ \ '__|
 | |_| | (_| | | | | | |  __/ | |_| |\ V /  __/ |
  \____|\__,_|_| |_| |_|\___|  \___/  \_/ \___|_|

              El exito no es para todos
                 Created by CTeam++
           Art by https://www.asciiart.eu/
 Text ASCII by https://www.creativefabrica.com/es/tools/ascii-art-generator/
       :\     /;               _
      ;  \___/  ;             ; ;
     ,:-"'   `"-:.            / ;
_   /,---.   ,---.\   _     _; /
_:>((  |  ) (  |  ))<:_ ,-""_,"
    \`````   `````/""""",-""
     '-.._ v _..-'      )
       / ___   ____,..  \
      / /   | |   | ( \. \
ctr  / /    | |    | |  \ \
     `"     `"     `"    `"
------------------------------------------------

)"<<endl;

}
void encuentroamistoso() {
cout<<R"(
           .-""""-.       .-""""-.
          /        \     /        \
         /_        _\   /_        _\
        // \      / \\ // \      / \\
        |\__\    /__/| |\__\    /__/|
         \    ||    /   \    ||    /
          \        /     \        /
           \  __  /       \  __  /
   .-""""-. '.__.'.-""""-. '.__.'.-""""-.
  /        \ |  |/        \ |  |/        \
 /_        _\|  /_        _\|  /_        _\
// \      / \\ // \      / \\ // \      / \\
|\__\    /__/| |\__\    /__/| |\__\    /__/|
 \    ||    /   \    ||    /   \    ||    /
  \        /     \        /     \        /
   \  __  /       \  __  /       \  __  /
    '.__.'         '.__.'         '.__.'
     |  |           |  |           |  |
     |  |           |  |           |  |

         Encuentro amistoso completado
)";
}

void noche() {

cout<<R"(
"Hora de descansar capitan, has hecho todo por hoy (>_<) "
.              +   .                .   . .     .  .
                   .                    .       .     *
  .       *                        . . . .  .   .  + .
            "You Are Here"            .   .  +  . . .
.                 |             .  .   .    .    . .
                  |           .     .     . +.    +  .
                 \|/            .       .   . .
        . .       V          .    * . . .  .  +   .
           +      .           .   .      +
                            .       . +  .+. .
  .                      .     . + .  . .     .      .
           .      .    .     . .   . . .        ! /
      *             .    . .  +    .  .       - O -
          .     .    .  +   . .  *  .       . / |
               . + .  .  .  .. +  .
.      .  .  .  *   .  *  . +..  .            *
 .      .   . .   .   .   . .  +   .    .            +
)"<<endl;
}
void rain_cosmic(){
 cout<<R"(
 "Encontraste una tormenta cosmica -10 de oxigeno"
        ------               _____
       /      \ ___\     ___/    ___
    --/-  ___  /    \/  /  /    /   \
   /     /           \__     //_     \
  /                     \   / ___     |
  |           ___       \/+--/        /
   \__           \       \           /
      \__                 |          /
    \     /____      /  /       |   /
      _____/         ___       \/  /\
           \__      /      /    |    |
         /    \____/   \       /   //
     // / / // / /\    /-_-/\//-__-
      /  /  // /   \__// / / /  //
     //   / /   //   /  // / // /
      /// // / /   /  //  / //
   //   //       //  /  // / /
     / / / / /     /  /    /
  ///  / / /  //  // /  // //
     ///    /    /    / / / /
///  /    // / /  // / / /  /
   // ///   /      /// / /
)"<<endl;
}

void meteoros() {
 cout << R"(
"Encontraste meteoritos"


 .       .     .         .         .        .
                                         .         .        *        .        .           .
        .          \       +       \        .        .
                                             +         .       \        .        \        .       *
         .         .     *        .        .        .
                                                       .          .       \        .       \       .        +
                                                            .        \        *       \        .          .
  *         .         .       .        .        .         .
           ._,.
         "..-..pf.
        -L   ..#'
      .+_L  ."]#
      ,'j' .+.j`                 -'.__..,.,p. .       *          .          .       +
     _~ #..<..0.                 .J-.``..._f.    ;` ,#j.  T'      ..         ..J....,'.j`
    .7..#_.. _f.                .....-..,`4'    ;` ,#j.  T'      ..         ..J....,'.j`
    ;` ,#j.  T'      ..         ..J....,'.j`
   .` .."^.,-0.,,,,yMMMMM,.    ,-.J...+`.j@
  .'.`...' .yMMMMM0M@^=`""g.. .'..J..".'.jH    ;` ,#j.  T'      ..         ..J....,'.j`
  j' .'1`  q'^)@@#"^".`"='BNg_...,]_)'...0-
 .T ...I. j"    .'..+,_.'3#MMM0MggCBf....F.
 j/.+'.{..+       `^~'-^~~""""'"""?'"``'1`
 .... .y.}                  `.._-:`_...jf    ;` ,#j.  T'      ..         ..J....,'.j`
 g-.  .Lg'                 ..,..'-....,'.
.'.   .Y^                  .....',].._f
......-f.                 .-,,.,.-:--&`    ;` ,#j.  T'      ..         ..J....,'.j`
                          .`...'..`_J`
                          .~......'#'
                          '..,,.,_]`    ;` ,#j.  T'      ..         ..J....,'.j`
                          .L..`..``.                    .       *          .          .       +

        .       \        .       \        +        .
   .                                               .        *        .        *        .        .
        .          \       .        \       +        .
  +           .        .        .       .        .
        *         .                                                       \       .       *        .
   .         .        .       \        .                         \       +
         .        +        .                                         *        .        .
     .        \         .        \         .        .
  .         *        .        .        *        .        .
                                                             .        .         +        .        .         .
   *          .        \        .        \        .

------------------------------------------------

    )" << endl;
};
void congratulations() {
cout<<R"(
   ____                            _         _       _   _
  / ___|___  _ __   __ _ _ __ __ _| |_ _   _| | __ _| |_(_) ___  _ __  ___
 | |   / _ \| '_ \ / _` | '__/ _` | __| | | | |/ _` | __| |/ _ \| '_ \/ __|
 | |__| (_) | | | | (_| | | | (_| | |_| |_| | | (_| | |_| | (_) | | | \__ \
  \____\___/|_| |_|\__, |_|  \__,_|\__|\__,_|_|\__,_|\__|_|\___/|_| |_|___/
                   |___/

              Has terminado el juego
                 Created by CTeam++
           Art by https://www.asciiart.eu/
 Text ASCII by https://www.creativefabrica.com/es/tools/ascii-art-generator/
       :\     /;               _
      ;  \___/  ;             ; ;
     ,:-"'   `"-:.            / ;
_   /,---.   ,---.\   _     _; /
_:>((  |  ) (  |  ))<:_ ,-""_,"
    \`````   `````/""""",-""
     '-.._ v _..-'      )
       / ___   ____,..  \
      / /   | |   | ( \. \
ctr  / /    | |    | |  \ \
     `"     `"     `"    `"
------------------------------------------------

)"<<endl;
}
int main() {
  // Se declaran las variables a utilizar dentro del programa, algunas de estas iran cambiando su valor conforme avance el algoritmo
 string nombre_del_capitan; // Se usa una cadena de caracteres para ingresar el nombre del usuario esto nos facilita si llegase usar numeros o caracteres especiales
 int combustible = 30;
 int oxigeno = 50;
 int suministros = 40;
 int integridad_nave = 100;
 int decision;
 // Las anteriores variables: combustible, oxigeno, suministros e intregridad les es definido un valor inicial y estaran sujetas a cambios
 int dia = 1; // Se inicializa el while en 1 para que termine justo en 10 dias
 int opcion; // Variable a utilizar para el switch que recibira por teclado una de las 4 opciones del usuario
 char reparar_nave; // Se usa char para la validacion por medio de un if de S || s para reparar la nave
 int unidades; // Variable que se usa para recibir por medio de teclado cuanto es el porcentaje de reparacion de la nave
 char opcion_rendirse; // Se usa char para la validacion por medio de un if de S || s para rendirse
 bool continuar = true; // Se usa esta variable inicializada en true para la condicion de rendirse
 srand(time(0)); // Semilla aleatoria generada a partir del reloj de la computadora para que funcione rand usando % para delimitar el rango
 mensaje_de_bienvenida();
 cin>>nombre_del_capitan; // Entrada de datos por parte del usuario para colocar su nombre
 // Se muestra las estadisticas predeterminadas
 cout << "Capitan "<<nombre_del_capitan<< ", sus estadisticas base son:" << endl; // Se muestra el nombre antes ingresado
 cout << "Oxigeno--------"<< oxigeno << endl;
 cout << "Suministros-----"<< suministros << endl;
 cout << "Integridad de su nave-----"<< integridad_nave << "%" << endl;
 cout << "Combustible-----"<< combustible << endl;
 cout << "Comienzo del viaje" << endl;
 // Se usa while para cumplir con la condicion de los 10 dias validando que siempre se cumpla las condiciones ya que en dado caso una no se cumpla esto detendra el bucle
 while (dia <= 10 && oxigeno > 0 && combustible > 0 && integridad_nave > 0 && continuar == true) {
  if(integridad_nave < 100) {
   nave_danada();
  } else {
   nave();
  } // Se usa este if es la parte de la nave que se muestra solo cuando la nave sufra algun daño en su integridad
  Sleep(1000);
  cout << "==============================" << endl;
  cout << "      DIA " << dia << endl; // Contador de dias pasados
  cout << "==============================" << endl;
  cout << "Nota: solo puedes realizar una mision diaria." << endl;
  cout << "----------------------------------------" << endl;
  cout << " Capitan " << nombre_del_capitan << ", cual sera su primera mision del dia?" << endl;
  cout << "----------------------------------------" << endl;
 mostrarmenu(); // Llama al void para desplegar el menu y mantener mas limpio el main
  cin >> opcion; // Solicita al usuario que ingrese el numero de una opcion para dar paso al switch y comenzar las acciones en el juego
             switch(opcion) {
              case 1: {
               if (combustible > 15) { // Verifica que se tenga mas combustible del que se consume para la mision
              cout << "Has consumido -15 de combustible." << endl;
               } else {
                cout << "Esta es tu ultima mision, has consumido todo tu combustible" << endl;
               }
               combustible -= 15;
               //--------------------------Oxigeno---------------------------------------------------//

              if ((rand()%100) < 60) {
               int encontrado = rand() % 21 + 20; // 20 a 40
               oxigeno += encontrado;
              // oxigeno = oxigeno + encontrado, lo de arriba es una forma de abreviarlo;
               cout << R"(
                 /)_/)
                (,,>.<)  <(Enhorabuena encontraste oxigeno)
                / >   >
                            )"<<"+ "<<encontrado<<endl ;
              } else {
               cout << R"(
                /)_/)
               (,,>.<)  <(No hemos encontrado nada de oxigeno (>_<))
               / >   >)" << endl;
              };
               Sleep(2000);
         //-------------------------------Combustible-------------------------------------------------

              if ((rand()%100) < 25) {
               int encontradocombustible = rand() % 21 + 10;
               combustible += encontradocombustible;
               cout<<R"(
                 /)_/)
                (,,>.<)  <(Enhorabuena encontraste combustible)
                / >   >
                            )" << "+ " << encontradocombustible << endl ;
              } else {
               cout<<R"(
                /)_/)
               (,,>.<)  <(No hemos encontrado nada de combustible  (>_<))
               / >   >)" << endl;

              };
               Sleep(2000);
         //-------------------Suministros------------------------------------------------------------

              if ((rand()%100) < 50){
               int suministros_encontrados = rand()% 71 + 30;
               suministros += suministros_encontrados;
               cout<<R"(
                 /)_/)
                (,,>.<)  <(Enhorabuena encontraste suministros)
                / >   >
                            )" << "+ " << suministros_encontrados << endl;
              } else {
               cout<<R"(
                /)_/)
               (,,>.<)  <(No encontramos suministros  (>_<))
               / >   >)" << endl;

              };
               Sleep(2000);
         //----------------------Tormenta electrica---------------------------------------------------

              if ((rand()%100) < 25) {
               int danos_nave2 = rand() % 11 + 10;
               integridad_nave -= danos_nave2;
               cout<<R"(
                 /)_/)
                (,,>.<)  Nos encontramos una tormenta electrica capitan
                / >   >
                            )"<<"- "<<danos_nave2<<"% de integridad en tu nave" << endl ;
              }
               Sleep(2000);
          //--------------------------------Aterrizaje forzado--------------
              if ((rand()%100) < 25) {
               int danos_nave = rand() % 11 + 10;
               integridad_nave -= danos_nave;
               cout<<R"(
                 /)_/)
                (,,>.<)  Aterrizaje forzado
                / >   >
                            )" << "- " << danos_nave << "% de integridad en tu nave" << endl;
              }
              }
              Sleep(2000);
              break;

           case 2: {
           if (integridad_nave == 100) {
            nave2();
           } else {
            nave_danada();
            if (suministros < 10) { // Verifica la existencia de suministros necesarios para reparar la nave
             cout << "No hay suministros suficientes para reparar la nave (>_<)" << endl;
             Sleep(2000);
            } else {
            cout << "Nota: por cada % de integridad reparado se gasta 10 unidades de suministros" << endl;
            cout << "Desea repararla (S/N)" << endl;
            cin >> reparar_nave;
            if (reparar_nave == 'S'|| reparar_nave == 's') {
             cout << "Cual es el porcentaje a reparar de la nave" << endl;
             do {
             cin >> unidades;
              if (unidades * 10 > suministros) { // Verifica que el porcentaje a reparar sea valido
               cout << "No podemos reparar tanto con tan solo " << suministros << " suministros (>_<)" << endl;
              }
              } while (unidades * 10 > suministros); // Verifica que no se repare mas de lo que se pueda
             suministros -= unidades * 10;
             integridad_nave += unidades;
             cout << "Se ha reparado la nave un " << unidades << "% (>_<)" << endl;
            }
            }
           }
           if(integridad_nave > 100) {
            integridad_nave = 100;
           }
          }
           break;

              case 3:
               senales();
              if ((rand()%100) < 50) {
               combustible += 60;
               encuentroamistoso();
               cout << "+60 de combustible obtenido" << endl;
               Sleep(2000);
              } else {
               piratas();
               suministros -= 20;
               integridad_nave -= 15;};
              Sleep(2000);
              break;

              case 4: // Este caso es la opcion de rendirse usando un if para validar la accion y usando un valor verdadero o falso para que salga del ciclo while
               cout << "Seguro que quieres rendirte? (S/N)" << endl;
              cin >> opcion_rendirse;
              if (opcion_rendirse == 'S' || opcion_rendirse == 's') {
               loser();
               continuar = false;
               //return 0; // Detiene instantaneamente el programa evitando que tambien salga la parte de congratulations
               } else {
                cout << "Gracias por seguir jugando" << endl;
               }
              break;

               default: // Este caso es si el usuario no elige una de las opciones predeterminadas
               cout<< "Opcion no valida, intente de nuevo." << endl;
               Sleep(2000);
               break;
             };
// Se usa if para evitar que ocurra el ciclo de noche si el jugador ya perdio
  if (oxigeno > 0 && combustible > 0 && integridad_nave > 0 && continuar == true) {
   noche();
   Sleep(2000);
   // Condicion de eventos nocturnos
   if ((rand()%100) < 100) {
    int nocturno = rand() % 4;
    if(nocturno == 0){
     rain_cosmic();
     oxigeno -= 10;
     Sleep(2000);
    }
    if(nocturno == 1) {
     encuentroamistoso();
     cout << "+20 de combustible obtenido" << endl;
     combustible += 20;
     Sleep(2000);
    }
    if (nocturno == 2){
     encuentroPocoAmistoso();
     integridad_nave -= 10;
     Sleep(2000);
    }
    if(nocturno == 3) {
     meteoros();
     Sleep(2000);
     cout << "Si desea recibir el impacto (pierde integridad) presione 1, si desea maniobrar (pierde combustible) presione 2 " << endl;
     do {
     cin >> decision;
      if (decision != 1 && decision != 2) {
       cout << "Presione 1 o 2" << endl;
      }
     } while (decision != 1 && decision != 2); // Verifica que la opcion escrita por el usuario sea correcta
     if(decision == 1){
      int combustibleperdido = rand() % 21 + 10;
      combustible -= combustibleperdido;
      cout << "Combustible perdido por evadir los meteoros: -" << combustibleperdido << endl;
     }
     else {
      int impacto = rand() % 11 + 15;
      integridad_nave -= impacto;
      cout << "Daño de impacto sobre la integridad de la nave: -" << impacto << "%" << endl;
     }

    }
   }

   // Condicion de consumo diario
   oxigeno -= 20;
   suministros -= 30;
   if (suministros <= 0) { // Verifica que hayan suministros para el consumo diario
    cout << "Se consumieron -20 de oxigeno para mantener la nave, ya no hay suministros" << endl;
   } else {
    cout << "Se consumieron -20 de oxigeno y -30 de suministros para mantener la nave" << endl;
   }
  };
   Sleep(2000);
   combustible = max(0, combustible); // max(0, combustible) devuelve el mayor valor entre 0 y combustible lo colocamos aca para que se ejecute cada dioa antes de mostrar el resultado
   oxigeno = max(0, oxigeno);
   suministros = max(0, suministros);
   integridad_nave = max(0, integridad_nave);
   integridad_nave = min(100, integridad_nave); // min(0, integridad_nave) devuelve el menor valor entre 100 e integridad_nave
   cout << "=== ESTADO ACTUAL ===" << endl;
   cout << "Oxigeno: " << oxigeno << endl;
   cout << "Suministros: " << suministros << endl;
   cout << "Combustible: " << combustible << endl;
   cout << "Integridad: " << integridad_nave << "%" << endl;
   cout << "///////////////////////////////////" << endl;
   Sleep(2000);
   dia ++;




  // Validaciones de las condiciones para terminar el juego
  if(combustible <= 0) {
   cout << "Te quedaste sin combustible, mas suerte para la proxima " << endl;
   loser1();

  } else {
  if(oxigeno <= 0) {
   cout << "Te quedaste sin oxigeno mas suerte para la proxima " << endl;
   loser1();

  } else {
  if(integridad_nave <= 0) {
 cout << "Se destruyo tu nave mas suerte para la proxima " << endl;
   loser1();

  }
  }
  }
 };

 if(dia >= 10) { // Mensaje de victoria
  congratulations();
 }
    return 0;
}