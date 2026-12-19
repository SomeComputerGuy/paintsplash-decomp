#include "paintsplash.h"

struct Frame_02542AB8 {
    u8 sp8[0x20];
};

static s32 func_02542AB8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02542AB8, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02542AB8> frame;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 temp_r30_4;
    s32 temp_r30_5;
    s32 temp_r30_6;
    s32 temp_r31;

    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0);
    gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg1, 0, -1);
    temp_r30 = gabi::call<s32>(0x02542754, arg0, (s32)gabi::ea(frame.get()->sp8), 0, arg2);
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
    if (temp_r30 != 0 || (gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0), gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg1, 0, -1), (temp_r30_2 = gabi::call<s32>(0x02542754, arg0, (s32)gabi::ea(frame.get()->sp8), 1, arg2)), gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0), temp_r30_2 == 0 == 0) || (gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0), gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg1, 0, -1), (temp_r30_3 = gabi::call<s32>(0x02542754, arg0, (s32)gabi::ea(frame.get()->sp8), 2, arg2)), gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0), temp_r30_3 == 0 == 0) || (gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0), gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg1, 0, -1), (temp_r30_4 = gabi::call<s32>(0x02542754, arg0, (s32)gabi::ea(frame.get()->sp8), 3, arg2)), gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0), temp_r30_4 == 0 == 0) || (gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0), gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg1, 0, -1), (temp_r30_5 = gabi::call<s32>(0x02542754, arg0, (s32)gabi::ea(frame.get()->sp8), 4, arg2)), gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0), temp_r30_5 == 0 == 0) || (gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0), gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg1, 0, -1), (temp_r30_6 = gabi::call<s32>(0x02542754, arg0, (s32)gabi::ea(frame.get()->sp8), 5, arg2)), gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0), temp_r30_6 == 0 == 0) || (gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 0, 0), gabi::call<void>(0x02011D3C, (s32)gabi::ea(frame.get()->sp8), arg1, 0, -1), (temp_r31 = gabi::call<s32>(0x02542754, arg0, (s32)gabi::ea(frame.get()->sp8), 6, arg2)), gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0), temp_r31 == 0 == 0)) {
        return 1;
    }
    return 0;
}

VERIFY(0x02542AB8, func_02542AB8);
