#include "paintsplash.h"

static s32 func_0222FAB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0222FAB0, s32, arg0, arg1, arg2, arg3, arg4, arg5, arg6, farg0);
    gabi::NativeFrame<0x30u> frame;
    u32 var_r12;
    u32 temp_r12;
    u32 temp_r31;

    temp_r31 = gabi::load<u32>(arg0 + 0x33C);
    if (temp_r31 != 0u) {
        var_r12 = gabi::load<u32>(arg0 + 0x334) + 1;
        gabi::store<u32>(arg0 + 0x33C, gabi::load<u32>(temp_r31 + 0x30));
        if (var_r12 == 0) {
            var_r12 = 1u;
        }
        gabi::store<u32>(arg0 + 0x334, var_r12);
        gabi::store<u32>(temp_r31 + 8, var_r12); gabi::store<s32>(temp_r31 + 0x10, arg2); gabi::store<s32>(temp_r31 + 0xC, arg1);
        if (temp_r31 != 0u) {
            gabi::store<s32>((frame + 0x18), gabi::load<s32>(arg4)); gabi::store<s32>((frame + 0x1C), gabi::load<s32>(arg4 + 4));
            gabi::call<void>(0x0222BCEC, (s32)temp_r31, arg3, (s32)(frame + 0x18), arg5, arg6, farg0);
        }
        temp_r12 = (u32)(arg0 + arg1 * 0xE8);
        gabi::store<s32>((frame + 0x10), gabi::load<s32>(temp_r12 + 0xF4));
        gabi::call<void>(0x026965E0, (s32)(temp_r12 + 0xF0), (s32)(frame + 0x10), (s32)temp_r31);
    }
    if (temp_r31 != 0u) {
    }
    return (s32)temp_r31;
}

VERIFY(0x0222FAB0, func_0222FAB0);
