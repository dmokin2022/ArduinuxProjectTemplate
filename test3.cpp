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

#include "Sync/Sync_test.hpp"

/// @brief Проверка приёма сообщений sync от другого модуля
/// @return
int main()
{
    Sync_testOut();
    return 0;
}