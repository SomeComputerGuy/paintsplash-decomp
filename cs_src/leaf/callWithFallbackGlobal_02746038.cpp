#include "paintsplash.h"

static void callWithFallbackGlobal_02746038(u32 firstArg, u32 secondArg, u32 thirdArg, u32 fourthArg, u32 fifthArg)
{
    PAINTSPLASH_FUNC(0x02746038, void, firstArg, secondArg, thirdArg, fourthArg, fifthArg);
    Cpu* cpu = gabi::cpu;
    u32 fallbackGlobal = (firstArg == 0) ? gabi::load<u32>(cpu->r[13] - 0x7EECu) : 0u;
    gabi::call<void>(0x02745E80, firstArg, secondArg, thirdArg, fallbackGlobal, 0u, fourthArg, fifthArg, 0u, 0u, 0u, 1u);
}

VERIFY(0x02746038, callWithFallbackGlobal_02746038);
