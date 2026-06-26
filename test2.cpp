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

int main()
{
    Formula formula("x*x + 10");

    auto y = formula.getValueStr(2);
    auto z = formula.getValueFloat(2);

    auto a = Formula::calculate("x*x + 10", 2);

    // Пример 1: Простая команда

    return 0;

    // }
    // int main(int argc, char *argv[])
    // {
    // teleplotTest(argc, argv);
    // outputGraph();

    // getchar();

    Pipe myPipe("bc");

    auto str = myPipe.getResult();
    auto result1 = myPipe.execCommand("");

    printVector(result1);

    return 0;

    LinearTable::loadAllFiles();

    LinearTable lt1("exponent.csv");
    LinearTable lt2("level.csv");
    LinearTable lt3("saturation.csv");

    auto y1 = lt1.getValue((float)6.0);
    auto y2 = lt2.getValue((float)6.0);
    auto y3 = lt3.getValue((float)6.0);

    input = new Input();
    output = new Output();

    auto uarts = Firmata::getUartDevices();

    if (uarts.empty()) {
        std::cout << "Не найдено портов UART в системе." << std::endl;
        std::cout << "Дальнейшая работа будет проходить без "
                     "взаимодействия с реальным оборудованием"
                  << std::endl;

        input->stop();
        output->stop();
    } else {
        std::cout << "Доступные порты UART:" << std::endl;
        printVector(uarts);
        firmata = new Firmata(uarts[0]);

        if (firmata->firmata->isReady) {
            input->init();
            output->init();
        }
    }

    Menu::Firmata_init();
    Menu::Telemetry_init();
    Menu::Boards_init();

    Board_init();
    // Tables_init();

    cliMenu.init();

    cliMenu.setText("out heater ; out emergencyOpening ; mem alarmRelayStatus ; "
                    "mem temperature setpoint; > ");

    while (1) {
        cliMenu.update();
        input->updateAndReceiveMessage();
        boardManager.update();
        plotterManager.updateAndReceiveMessage();
        output->updateAndReceiveMessage();
        usleep(10 * 1000);
    }

    return 0;
}