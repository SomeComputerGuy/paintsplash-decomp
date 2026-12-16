#include "paintsplash.h"

static void func_02450C68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02450C68, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = gabi::load<s32>(arg0 + 0x44);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0263CFA8, temp_r3, 3);
        gabi::store<s32>(arg0 + 0x44, 0);
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 0x40);
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x02675BC0, temp_r3_2, 3);
        gabi::store<s32>(arg0 + 0x40, 0);
    }
}

VERIFY(0x02450C68, func_02450C68);
