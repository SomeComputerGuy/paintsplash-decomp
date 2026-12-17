#include "paintsplash.h"

static void func_0232B844(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0232B844, void, arg0);
    gabi::call<s32>(0x02326FB8, arg0);
    gabi::call<s32>(0x0232AA54, arg0);
    gabi::call<s32>(0x0232B570, arg0);
    gabi::call<s32>(0x0232AABC, arg0);
    gabi::call<s32>(0x0232B670, arg0);
    if (gabi::call<s32>(0x02263F38, arg0, 0x10038204) != 0 && !(gabi::load<f32>(arg0 + 0xB6C) < gabi::load<f32>(0x10038200u))) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x10C), arg0, 0x10038214, 0, 0);
    }
}

VERIFY(0x0232B844, func_0232B844);
