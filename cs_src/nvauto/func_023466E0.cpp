#include "paintsplash.h"

struct Frame_023466E0 {
    u8 sp8[0x4];
};

static s32 func_023466E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x023466E0, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_023466E0> frame;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r31;
    s32 var_r5;
    s32 var_r9;
    s8 temp_r12;

    var_r31 = arg1; gabi::store<u8>(gabi::ea(frame.get()->sp8), 0u);
    if (var_r31 == 0) {
        var_r5 = 0; gabi::store<s32>(arg2, 0);
        if (var_r31 == 0) {
            goto block_10;
        }
        goto loop_6;
        return var_r0;
    }
    temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(arg3), arg3, var_r31);
    gabi::store<s32>(arg2, temp_r3);
    if (temp_r3 == 0) {
        return 2;
    }
    var_r5 = 0;
    if (var_r31 != 0) {
loop_6:
        var_r0 = gabi::call<s32>(0x023462A8, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (var_r0 == 0) {
            var_r31 -= 1;
            var_r9 = 0x40;
            gabi::store<s8>(gabi::load<s32>(arg2) + var_r5, (s8)((gabi::load<u8>(gabi::ea(frame.get()->sp8)) & 0x80) != 0));
            var_r5 += 1;
            if (var_r31 != 0) {
loop_8:
                if (var_r9 != 0) {
                    temp_r12 = (s8)((gabi::load<u8>(gabi::ea(frame.get()->sp8)) & var_r9) != 0);
                    var_r31 -= 1;
                    var_r9 = (s32)((u32)var_r9 >> 1);
                    gabi::store<s8>(gabi::load<s32>(arg2) + var_r5, temp_r12);
                    var_r5 += 1;
                    if (var_r31 == 0) {
                        goto block_10;
                    }
                    goto loop_8;
                }
                goto loop_6;
            }
            goto block_10;
        }
    } else {
block_10:
        var_r0 = 0;
    }
    return var_r0;
}

VERIFY(0x023466E0, func_023466E0);
