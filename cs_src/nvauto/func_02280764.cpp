#include "paintsplash.h"

struct Frame_02280764 {
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static s32 func_02280764(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    PAINTSPLASH_FUNC(0x02280764, s32, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    gabi::Local<Frame_02280764> frame;
    f32 temp_f31;
    u32 var_r10;
    s32 var_ctr;
    s32 var_r23;
    s32 var_r30;
    u32 var_r31;
    s32 callRet0;

    var_r31 = 0x1012600Cu; var_r23 = 0; gabi::store<s16>(0x10126010u, (s16)-2); gabi::store<s32>(0x10126048u, 0); gabi::store<s8>(0x1012600Cu, (s8)0); gabi::store<s32>(0x1012604Cu, 0);
    if (arg5 != 0 && ((temp_f31 = gabi::load<f32>(0x1002AC5Cu)), (var_r23 = arg5), gabi::load<f32>(arg5 + 0x10) == temp_f31 == 0)) {
        gabi::call<void>(0x02280EBC);
        gabi::store<s32>(gabi::ea(frame.get()->sp18), arg5); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 1);
        callRet0 = gabi::call<s32>(0x021D6990, arg1, arg2, arg3, (s32)gabi::ea(frame.get()->sp18), 0, gabi::load<s32>(arg4), 0);
        if (callRet0 != 0) {
            var_r10 = (u32)(arg3 - 4); var_r30 = 1; var_ctr = 7;
        } else {
            gabi::store<f32>(arg5 + 0x10, temp_f31);
            goto block_5;
        }
    } else {
block_5:
        ;
        var_r30 = gabi::call<s32>(0x021D4D98, arg1, arg2, arg3, gabi::load<s32>(arg0 + 4), gabi::load<s32>(arg0), 0, gabi::load<s32>(arg4), gabi::load<s32>(arg4 + 4));
        if (var_r30 != 0 && arg5 != 0) {
            gabi::store<s32>(arg5, gabi::load<s32>(arg3));
            gabi::store<s32>(arg5 + 4, gabi::load<s32>(arg3 + 4));
            gabi::store<s32>(arg5 + 8, gabi::load<s32>(arg3 + 8));
            gabi::store<s32>(arg5 + 0xC, gabi::load<s32>(arg3 + 0xC));
            gabi::store<f32>(arg5 + 0x10, gabi::load<f32>(arg3 + 0x14));
            gabi::store<s32>(arg5 + 0x14, gabi::load<s32>(arg3 + 0x18));
            gabi::store<s32>(arg5 + 0x18, gabi::load<s32>(arg3 + 0x1C));
            gabi::call<void>(0x021D6E24, arg3, gabi::load<s32>(arg0), arg5 + 0x1C, arg5 + 0x28, arg5 + 0x34);
        }
        var_ctr = 7; var_r10 = (u32)(arg3 - 4);
    }
    do {
        gabi::store<s32>(var_r31 + 4, gabi::load<s32>(var_r10 + 4));
        var_r10 += 8;
        gabi::store<s32>(var_r31 + 8, gabi::load<s32>(var_r10));
        var_r31 += 8;
        var_ctr -= 1;
    } while (var_ctr != 0);
    return var_r30;
}

VERIFY(0x02280764, func_02280764);
