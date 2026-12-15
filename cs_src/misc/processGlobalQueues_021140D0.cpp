#include "paintsplash.h"

static void processGlobalQueues_021140D0()
{
    PAINTSPLASH_FUNC(0x021140D0, void, );
    gabi::call<void>(0x02113FC4);
    gabi::call<void>(0x02113D94);
}

VERIFY(0x021140D0, processGlobalQueues_021140D0);
