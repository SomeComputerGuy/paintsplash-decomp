#include "paintsplash.h"

struct Frame_023DD558 {
    u8 sp8[0x8];
};

static void func_023DD558(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023DD558, void, arg0);
    gabi::Local<Frame_023DD558> frame;
    s32 var_r30;
    s32 var_r31;
    u32 temp_r3;

    var_r31 = 3; var_r30 = 0;
    do {
        temp_r3 = (u32)gabi::call<s32>(0x023F4F60, gabi::load<s32>(0x48B8C8 + arg0), var_r30);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3 + 0x613E0));
        gabi::call<s32>(0x023DD438, arg0, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x023F4CB8, (s32)temp_r3);
        var_r31 -= 1;
        var_r30 += 1;
    } while (var_r31 != 0);
}

VERIFY(0x023DD558, func_023DD558);
