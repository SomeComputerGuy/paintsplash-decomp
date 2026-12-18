#include "paintsplash.h"

struct Frame_02542D74 {
    u8 sp8[0x20];
};

static s32 func_02542D74(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02542D74, s32, arg0, arg1);
    gabi::Local<Frame_02542D74> frame;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r29_3;
    s32 temp_r29_4;
    s32 temp_r29_5;
    s32 temp_r30;
    s32 var_r31;

    var_r31 = 0;
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0);
    gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg0, 0, -1);
    temp_r29 = gabi::call<s32>(0x02542AB8, 0, (s32)gabi::ea(frame.get()->sp8), arg1);
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
    if (temp_r29 != 0) {
        var_r31 = 1;
    }
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0);
    gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg0, 0, -1);
    temp_r29_2 = gabi::call<s32>(0x02542AB8, 1, (s32)gabi::ea(frame.get()->sp8), arg1);
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
    if (temp_r29_2 != 0) {
        var_r31 = 1;
    }
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0);
    gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg0, 0, -1);
    temp_r29_3 = gabi::call<s32>(0x02542AB8, 2, (s32)gabi::ea(frame.get()->sp8), arg1);
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
    if (temp_r29_3 != 0) {
        var_r31 = 1;
    }
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0);
    gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg0, 0, -1);
    temp_r29_4 = gabi::call<s32>(0x02542AB8, 3, (s32)gabi::ea(frame.get()->sp8), arg1);
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
    if (temp_r29_4 != 0) {
        var_r31 = 1;
    }
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0);
    gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg0, 0, -1);
    temp_r29_5 = gabi::call<s32>(0x02542AB8, 4, (s32)gabi::ea(frame.get()->sp8), arg1);
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
    if (temp_r29_5 != 0) {
        var_r31 = 1;
    }
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0);
    gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg0, 0, -1);
    temp_r30 = gabi::call<s32>(0x02542AB8, 5, (s32)gabi::ea(frame.get()->sp8), arg1);
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
    if (temp_r30 != 0) {
        var_r31 = 1;
    }
    return var_r31;
}

VERIFY(0x02542D74, func_02542D74);
