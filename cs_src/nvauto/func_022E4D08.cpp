#include "paintsplash.h"

struct Frame_022E4D08 {
    u8 spC[0xC];
};

static void func_022E4D08(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E4D08, void, arg0, arg1);
    gabi::Local<Frame_022E4D08> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), arg1);
    gabi::call<void>(0x022E2644, (s32)gabi::ea(frame.get()->spC));
}

VERIFY(0x022E4D08, func_022E4D08);
