#include "paintsplash.h"

static void portCmdMain023C7604()
{
    PAINTSPLASH_FUNC(0x023C7604, void);
    gabi::call<void>(0x023C37AC, 0x1012B4B0u);
    gabi::call<void>(0x0274626C, 0x100B5480u);
}

VERIFY(0x023C7604, portCmdMain023C7604);
