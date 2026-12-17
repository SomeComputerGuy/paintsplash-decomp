#include "paintsplash.h"

struct Frame_02196CC8 {
    u8 sp8[0x10];
};

static void func_02196CC8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02196CC8, void, arg0, arg1);
    gabi::Local<Frame_02196CC8> frame;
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
    gabi::call<void>(0x02196C28, arg0, (s32)gabi::ea(frame.get()->sp8), arg1);
}

VERIFY(0x02196CC8, func_02196CC8);
