#include "Boards/Boards.hpp"
#include "BoardsManager/BoardManager.hpp"
#include "Libs/ObjectTree/ObjectTree.hpp"
#include "Libs/ObjectTree/CommandTree.hpp"
#include "DeviceVariables/IMO.hpp"
#include "CliMenu/CliMenu.hpp"
#include "Plotter/PlotterManager.hpp"
#include "Menu/Menu.hpp"
#include "Hardware/Input.hpp"
#include "Hardware/Output.hpp"
#include "Hardware/Firmata.hpp"
#include "Plotter/Teleplot/TeleplotTest.hpp"
#include "Libs/DataMapping/LinearTable.hpp"
#include "Libs/Views/GnuPlot.hpp"
#include "Libs/Utils/Pipe.hpp"
#include "Libs/DataMapping/Formula.hpp"
#include "Arduino/Linuxduino.h"

/// @brief Пример с использованиме Arduino Serial
/// @param
void loop(void)
{
    Serial.println("Don't warry. Be happy!!!");
    delay(100);
    // usleep(10 * 1000);
}

void setup()
{
    printf("Hello world");
    Serial.begin("/dev/ttyUSB0", 9600);
    std::cout << "Передаём на UART" << std::endl;

    // while (1) {
    //     delay(100);
    //     // usleep(sleep_time_ms * 1000);
    //     Serial.println("Don't warry. Be happy!!!");
    // }
}

int main(int argc, char **argv)
{
    // (void)argc; /*Unused*/
    // (void)argv; /*Unused*/
    setup();
    loop();
    return 0;
}