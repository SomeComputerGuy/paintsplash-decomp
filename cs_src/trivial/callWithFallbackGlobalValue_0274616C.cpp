#include "paintsplash.h"

static void callWithFallbackGlobalValue_0274616C(u32 firstArg, u32 secondArg, u32 thirdArg, u32 fourthArg, u32 fifthArg)
{
    PAINTSPLASH_FUNC(0x0274616C, void, firstArg, secondArg, thirdArg, fourthArg, fifthArg);
    Cpu* cpu = gabi::cpu;
    constexpr int kSdaRegister = 13;
    static_assert(kSdaRegister == 13);
    u32 fallbackGlobal = ((s32)secondArg == -1) ? gabi::load<u32>(cpu->r[kSdaRegister] - 0x7EECu) : 0u;
    gabi::call<void>(0x02746088, firstArg, secondArg, thirdArg, fallbackGlobal, fourthArg, fifthArg, 0u, 0u, 0u);
}

VERIFY(0x0274616C, callWithFallbackGlobalValue_0274616C);
