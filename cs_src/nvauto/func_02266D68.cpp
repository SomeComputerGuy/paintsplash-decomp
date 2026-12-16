#include "paintsplash.h"

static void func_02266D68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02266D68, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0 + 0x8A4);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0226BF60, temp_r3);
        gabi::store<s32>(arg0 + 0x538, (s32)(gabi::load<s32>(arg0 + 0x538) & 0xFBFFFFFFu));
        gabi::call<s32>(0x0225C970, arg0);
        gabi::call<s32>(0x02380AD8, gabi::call<s32>(0x0225A598, arg0) + 0x28);
        gabi::call<s32>(0x0225DF18, arg0);
    }
}

VERIFY(0x02266D68, func_02266D68);
