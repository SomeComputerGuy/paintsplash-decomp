#include "paintsplash.h"

static s32 func_02721078(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02721078, s32, arg0);
    s32 temp_r4;

    gabi::call<s32>(0x02720CD0, arg0);
    gabi::call<s32>(0x02720D30, arg0, arg0 + 0x74);
    temp_r4 = gabi::load<s32>(arg0 + 0x58);
    if (temp_r4 != 0 && gabi::load<s32>(arg0 + 0x78) == 0 && gabi::load<s32>(arg0 + 0x7C) == 0) {
        gabi::call<s32>(0x02720F24, arg0, temp_r4, arg0 + 0x78, arg0 + 0x7C);
    }
    return 0;
}

VERIFY(0x02721078, func_02721078);
