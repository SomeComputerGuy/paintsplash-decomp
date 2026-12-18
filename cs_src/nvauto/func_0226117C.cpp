#include "paintsplash.h"

struct Frame_0226117C {
    u8 sp10[0x8];
};

static s32 func_0226117C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0226117C, s32, arg0, arg1);
    gabi::Local<Frame_0226117C> frame;
    s32 iVar1;

    if ((gabi::load<s32>((u32)(arg0 + 0x540)) != 0 || gabi::load<s32>((u32)(arg0 + 0x544)) != 0) && ((iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x540)), (arg0 = 0), iVar1 != 0)) {
        arg0 = (s32)gabi::ea(frame.get()->sp10);
    }
    return arg0;
}

VERIFY(0x0226117C, func_0226117C);
