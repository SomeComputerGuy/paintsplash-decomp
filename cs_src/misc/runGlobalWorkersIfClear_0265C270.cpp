#include "paintsplash.h"

static u32 primaryGlobal0265C270()
{
    return gabi::load<u32>(0x100B5EEC);
}

static u32 workerGlobal0265C270()
{
    return gabi::load<u32>(0x100B5F40);
}

static void runGlobalWorkersIfClear_0265C270()
{
    PAINTSPLASH_FUNC(0x0265C270, void);
    u32 middle = gabi::load<u32>(primaryGlobal0265C270() + 0xB0u);
    u8 flag = gabi::load<u8>(middle + 0x7849u);
    if (flag == 0) return;
    gabi::call<void>(0x0212E3C8, workerGlobal0265C270()); gabi::call<void>(0x0212E3BC, workerGlobal0265C270()); gabi::call<void>(0x0212E41C, workerGlobal0265C270());
}

VERIFY(0x0265C270, runGlobalWorkersIfClear_0265C270);
