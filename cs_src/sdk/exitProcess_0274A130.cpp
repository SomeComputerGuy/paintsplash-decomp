#include "paintsplash.h"

static u32 exitProcess_0274A130()
{
    PAINTSPLASH_FUNC(0x0274A130, u32);
    gabi::call<void>(0x0274E550);
    gabi::call<void>(0x0274DE0C, 6u);
    u32 exitResult = gabi::call<u32>(0xC0004880, 1u);
    return gabi::call<u32>(0x0274A148, exitResult, gabi::cpu->r[4], gabi::cpu->r[5]);
}

VERIFY(0x0274A130, exitProcess_0274A130);
