#include "paintsplash.h"

struct Frame_021C04B4 {
    u8 sp8[0x8];
};

static void func_021C04B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x021C04B4, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_021C04B4> frame;
    s32 temp_r29;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), 0);
    temp_r29 = gabi::call<s32>(0x02137428, gabi::load<s32>(arg0 + 0x2BC8), arg0, arg1, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x021BD06C, arg0);
    if (callRet0 != 0) {
        gabi::call<void>(0x021C0290, arg0, temp_r29, temp_r29, arg3, arg4, arg5);
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0) {
            goto block_4;
        }
    } else {
        gabi::call<void>(0x021BC9EC, arg0, temp_r29, arg2, arg3, arg4, arg5);
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0) {
block_4:
            gabi::call<void>(0x021C0448, arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        }
    }
}

VERIFY(0x021C04B4, func_021C04B4);
