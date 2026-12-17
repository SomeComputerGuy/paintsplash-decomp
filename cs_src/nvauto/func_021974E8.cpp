#include "paintsplash.h"

struct Frame_021974E8 {
    u8 sp8[0x10];
};

static void func_021974E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021974E8, void, arg0, arg1);
    gabi::Local<Frame_021974E8> frame;
    u32 temp_r12;
    s32 var_r0;
    s32 var_r7;

    var_r0 = gabi::load<s32>(arg0 + 4);
    var_r7 = var_r0; temp_r12 = gabi::load<u32>(arg0 + 8);
    if (var_r7 != 0) {
        var_r7 = (s32)(temp_r12 - var_r0) >> 2;
    }
    if (var_r0 != 0) {
        var_r0 = gabi::load<s32>(arg0 + 0xC) - var_r0 >> 2;
    }
    if ((u32)var_r7 < (u32)var_r0) {
        if (temp_r12 != 0u) {
            gabi::store<s32>(temp_r12, gabi::load<s32>(arg1));
        }
        gabi::store<u32>(arg0 + 8, temp_r12 + 4);
        return;
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp8), temp_r12);
    gabi::call<void>(0x02197448, arg0, (s32)gabi::ea(frame.get()->sp8), arg1);
}

VERIFY(0x021974E8, func_021974E8);
