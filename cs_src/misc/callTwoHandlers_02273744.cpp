#include "paintsplash.h"


static void callTwoHandlers_02273744(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02273744, void, argR3, argR4);
    gabi::call<void>(0x02320718, argR4);
    gabi::call<void>(0x02272DA0, argR3);
}

VERIFY(0x02273744, callTwoHandlers_02273744);
