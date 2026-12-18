#include "paintsplash.h"

struct Frame_02098A14 {
    u8 sp8[0x10];
};

static s32 func_02098A14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x02098A14, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_02098A14> frame;
    u32 temp_r11;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x02055230, arg0, arg1, arg2, arg4);
    gabi::store<s32>(arg0 + 0x60, arg5);
    gabi::call<void>(0x02050BC8, arg0, 0xAF, 0);
    gabi::call<void>(0x02054AB4, arg0, 0, 0);
    gabi::call<void>(0x020838E8, arg0, arg0, 1);
    temp_r11 = gabi::load<u32>(gabi::load<u32>(arg4 + 0xA4) + 0x84);
    if (temp_r11 != 0u) {
        if (gabi::load<s32>(temp_r11 + 0xB0) == 0) {
            callRet0 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp8), 0x10009F68);
            gabi::call<void>(0x02054B30, arg0, callRet0, arg3);
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
        }
        gabi::call<void>(0x02051350, arg0, 4, 0);
        gabi::call<void>(0x0205114C, arg0, 0x31);
        gabi::call<void>(0x02050E78, arg0, 9, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(arg4 + 0xA4) + 0x84) + 0xB0), 1);
    }
    gabi::call<void>(0x020838E8, arg0, arg0, 0);
    gabi::call<void>(0x0204E660, arg0, arg0 + 0xB8);
    if ((s32)gabi::load<u8>(arg0 + 0x3C) != 0) {
        return -1;
    }
    gabi::call<void>(0x02051060, arg0, 1);
    callRet1 = gabi::call<s32>(0x0205511C, arg0, gabi::load<s32>(arg0 + 0x94));
    gabi::store<s32>(gabi::load<u32>(arg4 + 0xD0) + 0x14, callRet1 - 1);
    gabi::call<void>(0x02096CBC, arg0);
    return 0;
}

VERIFY(0x02098A14, func_02098A14);
