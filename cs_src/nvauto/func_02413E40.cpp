#include "paintsplash.h"

static s32 func_02413E40(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02413E40, s32, arg0, arg1, arg2);
    s32 var_r0;
    s32 var_r5;

    var_r0 = arg1;
    if ((u32)arg2 == 0x6D656D31) {
        return gabi::call<s32>(0xC0004508, gabi::load<s32>(0x10130B80u), arg0, var_r0);
    }
    if ((u32)arg2 == 0x6D656D32) {
        var_r5 = var_r0;
        if (var_r5 > 0 && (u32)arg0 < 0x2000) {
            var_r5 = -var_r5;
        }
        return gabi::call<s32>(0xC0004510, gabi::load<s32>(0x10130B50u), arg0, var_r5);
    }
    if (arg2 == 0x6667) {
        return gabi::call<s32>(0xC0004510, gabi::load<s32>(0x10130EC0u), arg0, var_r0);
    }
    if ((u32)arg2 == 0x6C697665) {
        return gabi::call<s32>(0x02414E5C, (s32)0x10130EE4u);
    }
    if (arg2 == 0x6C63) {
        if (var_r0 < 0x40) {
            var_r0 = 0x40;
        }
        return gabi::call<s32>(0xC0004510, gabi::load<s32>(0x10130B50u), (s32)(arg0 + 0x3F & 0xFFFFFFC0u), var_r0);
    }
    return 0;
}

VERIFY(0x02413E40, func_02413E40);
