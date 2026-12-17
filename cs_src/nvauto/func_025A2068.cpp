#include "paintsplash.h"

static void func_025A2068(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025A2068, void, arg0, farg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02414A40, arg0);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x74), temp_r3, 0, farg0);
}

VERIFY(0x025A2068, func_025A2068);
