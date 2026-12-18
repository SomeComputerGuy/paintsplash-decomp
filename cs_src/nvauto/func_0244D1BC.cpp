#include "paintsplash.h"

struct Frame_0244D1BC {
    u8 sp8[0x8];
};

static void func_0244D1BC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0244D1BC, void, arg0, arg1);
    gabi::Local<Frame_0244D1BC> frame;
    s32 temp_r30;
    s32 var_r0;
    s32 var_r10;

    var_r0 = gabi::load<s32>(arg0 + 4);
    var_r10 = var_r0; temp_r30 = gabi::load<s32>(arg0 + 8);
    if (var_r10 != 0) {
        var_r10 = temp_r30 - var_r0 >> 5;
    }
    if (var_r0 != 0) {
        var_r0 = gabi::load<s32>(arg0 + 0xC) - var_r0 >> 5;
    }
    if ((u32)var_r10 < (u32)var_r0) {
        if (temp_r30 != 0) {
            gabi::call<void>(0x020004B0, temp_r30, 0, 0);
            gabi::call<void>(0x020008C0, temp_r30, arg1, 0, -1);
        }
        gabi::store<s32>(arg0 + 8, temp_r30 + 0x20);
        return;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r30);
    gabi::call<void>(0x0244D11C, arg0, (s32)gabi::ea(frame.get()->sp8), arg1);
}

VERIFY(0x0244D1BC, func_0244D1BC);
