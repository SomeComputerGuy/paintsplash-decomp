#include "paintsplash.h"

static s32 func_026F5264(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026F5264, s32, arg0);
    gabi::NativeFrame<0xB0u> frame;
    s32 temp_r0;
    s32 temp_r30;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r3;
    u32 temp_r12;
    u32 var_r29;
    s32 callRet0;

    temp_r30 = gabi::load<u8>(arg0 + 0x192) + 0x40;
    gabi::call<void>(0x026F3BDC, (s32)(frame + 0x10), gabi::load<s32>(arg0 + 0x19C), (s32)(s8)gabi::load<u8>(arg0 + 0x193));
    callRet0 = gabi::call<s32>(0x026F3D6C, (s32)(frame + 0x10), (s32)(frame + 0x24));
    if (callRet0 != 0) {
        var_r29 = 0u;
        if ((s32)gabi::load<u8>(arg0 + 0x1DB) != 0) {
            var_r29 = gabi::load<u32>(arg0 + 0x1DC);
            if (var_r29 > gabi::load<u32>((frame + 0x38))) {
                return 0;
            }
            goto block_9;
        }
        temp_r0 = gabi::load<s32>(arg0 + 0x1A4);
        if (temp_r0 == 0) {
            var_r29 = gabi::load<u32>(arg0 + 0x1A8);
            if (var_r29 > gabi::load<u32>((frame + 0x38))) {
                return 0;
            }
            goto block_9;
        }
        if (temp_r0 != 1 || ((temp_r12 = gabi::load<u32>(arg0 + 0x1A8)), (var_r29 = ((void)gabi::call<u64>(0x0274E2A4, (s32)((u32)((u64)(temp_r12) * ((u32)gabi::load<s32>((frame + 0x30))) >> 32) + ((s32)temp_r12 >> 0x1F) * gabi::load<s32>((frame + 0x30)) + temp_r12 * (gabi::load<s32>((frame + 0x30)) >> 0x1F)), (s32)(temp_r12 * gabi::load<s32>((frame + 0x30))), 0, 0x3E8), gabi::cpu->r[4])), var_r29 > gabi::load<u32>((frame + 0x38)) == 0)) {
block_9:
            var_r3 = gabi::load<s32>((frame + 0x2C));
            if (var_r3 > 2) {
                var_r3 = 2;
            }
            temp_r3 = gabi::call<s32>(0x026F47CC, var_r3, temp_r30, 0x026F48D8, arg0, gabi::load<s32>(arg0 + 0x4C));
            if (temp_r3 == 0 || (gabi::call<void>(0x026F4978, (s32)(frame + 0x8), gabi::load<s32>(arg0 + 0x198)), gabi::call<s32>(0x026F4DB0, (s32)(frame + 0x8), arg0 + 0x1C0, gabi::load<s32>(arg0 + 0x1A0)) == 0 != 0)) {
                return 0;
            }
            temp_r3_2 = temp_r3 + 0x10;
            gabi::call<void>(0x026F3F20, temp_r3_2, (s32)gabi::load<u8>(arg0 + 0x1C4));
            gabi::call<void>(0x026F3F38, temp_r3_2, (s32)gabi::load<u8>(arg0 + 0x1C7));
            gabi::call<void>(0x026F3F50, temp_r3_2, (s32)gabi::load<u8>(arg0 + 0x1C5));
            temp_r3_3 = temp_r3 + 0x10;
            gabi::call<void>(0x026F3F7C, temp_r3_3, (s32)gabi::load<u8>(arg0 + 0x1C6));
            gabi::call<void>(0x026F17E0, temp_r3_3, (s32)gabi::load<u8>(arg0 + 0x1C8));
            temp_r3_4 = gabi::load<s32>(temp_r3 + 0x238);
            gabi::store<u8>(temp_r3 + 0xB4, gabi::load<u8>(arg0 + 0x191));
            gabi::call<void>(0x026E9BB0, temp_r3_4, (s32)gabi::load<u8>(arg0 + 0x3D));
            if ((s32)gabi::load<u8>(arg0 + 0x1DB) != 0) {
                gabi::call<void>(0x026F4E9C, temp_r3, arg0 + 0x1DC);
            }
            gabi::call<void>(0x026F51AC, temp_r3, (s32)(frame + 0x24), -1, (s32)var_r29);
            gabi::store<s32>(arg0 + 0x1D4, temp_r3); gabi::store<s8>(arg0 + 0x190, (s8)1);
            return 1;
        }
        return 0;
    }
    return 0;
}

VERIFY(0x026F5264, func_026F5264);
