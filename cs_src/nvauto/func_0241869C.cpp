#include "paintsplash.h"

struct Frame_0241869C {
    u8 sp8[0x10];
};

static void func_0241869C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0241869C, void, arg0, arg1);
    gabi::Local<Frame_0241869C> frame;
    u32 temp_r12;
    s32 var_r0;
    s32 var_r6;

    var_r0 = gabi::load<s32>(arg0 + 4);
    var_r6 = var_r0; temp_r12 = gabi::load<u32>(arg0 + 8);
    if (var_r6 != 0) {
        var_r6 = (s32)(temp_r12 - var_r0) >> 2;
    }
    if (var_r0 != 0) {
        var_r0 = gabi::load<s32>(arg0 + 0xC) - var_r0 >> 2;
    }
    if ((u32)var_r6 < (u32)var_r0) {
        gabi::store<s32>(temp_r12, gabi::load<s32>(arg1));
        gabi::store<u32>(arg0 + 8, temp_r12 + 4);
        return;
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp8), temp_r12);
    gabi::call<void>(0x024185FC, arg0, (s32)gabi::ea(frame.get()->sp8), arg1);
}

VERIFY(0x0241869C, func_0241869C);
