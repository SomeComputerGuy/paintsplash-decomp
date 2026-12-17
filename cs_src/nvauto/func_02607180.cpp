#include "paintsplash.h"

static void func_02607180(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02607180, void, arg0);
    s32 var_r4;
    u32 temp_r12;

    var_r4 = 0x1008D908;
    if (gabi::load<s32>(arg0 + 0xC) == 4) {
        var_r4 = 0x1008D910;
    }
    gabi::call<s32>(0x02631F64, arg0 + 0x10, var_r4, 0, 0, 0);
    if (gabi::load<s32>(arg0 + 0xC) == 0) {
        temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02414A40, arg0 + 0x20) + 0x78));
        gabi::store<s32>(temp_r12 + 0x5C, (s32)(gabi::load<s32>(temp_r12 + 0x5C) & 0xFFFFFEFFu));
    }
    gabi::call<s32>(0x0263198C, arg0 + 0x10);
}

VERIFY(0x02607180, func_02607180);
