#include "paintsplash.h"
#include "Class_0239A2D0.h"

static void func_0239A2D0(Class_0239A2D0* arg0)
{
    PAINTSPLASH_FUNC(0x0239A2D0, void, arg0);
    s32 temp_r3_2;
    u32 temp_r3;

    temp_r3 = arg0->field_0xAC.get();
    temp_r3_2 = gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xA4), temp_r3)) + 4) + 0x10);
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x026A56E4, temp_r3_2);
    }
}

VERIFY(0x0239A2D0, func_0239A2D0);
