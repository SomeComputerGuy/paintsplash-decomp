#include "paintsplash.h"

static void func_02606AA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02606AA4, void, arg0);
    f32 temp_f2;

    if ((s32)gabi::load<u8>(arg0 + 0x12D) == 0) {
        temp_f2 = gabi::load<f32>(0x1008D0F8u);
        gabi::call<s32>(0x025A1B34, 0x1008D7E4, 0x1008D7E4, 0, 0x21, temp_f2, temp_f2, gabi::load<f32>(0x1008D0FCu));
    }
    gabi::call<s32>(0x02631F64, arg0 + 0x10, 0x1008D7D0, 0, 0, 0);
    gabi::call<s32>(0x02630994, arg0 + 0x10, 0x1008D7D4, 0x1008D7DC, 0);
    gabi::call<s32>(0x0263198C, arg0 + 0x10);
}

VERIFY(0x02606AA4, func_02606AA4);
