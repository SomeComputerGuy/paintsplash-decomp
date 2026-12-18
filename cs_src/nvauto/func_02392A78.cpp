#include "paintsplash.h"

static void func_02392A78(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02392A78, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r4;
    u32 temp_r27;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x023E046C, gabi::load<s32>(0x100B5EE8u), arg1);
    if (callRet0 != 0) {
        gabi::call<void>(0x0237CF98, gabi::load<s32>(gabi::load<u32>(arg0 + 0x14C) + 0x180));
        gabi::call<void>(0x0237CA68, gabi::load<s32>(gabi::load<u32>(arg0 + 0x14C) + 0x180));
        gabi::call<void>(0xC0004FE0, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x0237CA80, gabi::load<s32>(gabi::load<u32>(arg0 + 0x14C) + 0x180));
        gabi::call<void>(0xC0004FE0, (s32)gabi::cpu->r[3]);
        temp_r27 = gabi::load<u32>(arg0 + 0x150);
        gabi::store<u8>(temp_r27 + 8, 1u); gabi::store<s8>(temp_r27 + 9, (s8)0); gabi::store<u8>(temp_r27 + 0x1C, 0xFFu); gabi::store<s32>(temp_r27 + 0xC, 7); gabi::store<s8>(temp_r27, (s8)1); gabi::store<u8>(temp_r27 + 0x20, 0xFFu); gabi::store<s8>(temp_r27 + 1, (s8)1); gabi::store<u8>(temp_r27 + 0x1F, 0xFFu); gabi::store<u8>(temp_r27 + 0x21, 0xFDu); gabi::store<s32>(temp_r27 + 0x14, 0); gabi::store<u8>(temp_r27 + 0x1D, 0xFFu); gabi::store<s32>(temp_r27 + 0x10, 2); gabi::store<u8>(temp_r27 + 0x1E, 0xFDu); gabi::store<s32>(temp_r27 + 0x18, 0); gabi::store<s32>(temp_r27 + 4, 3);
        gabi::call<void>(0xC0005048, 1, 1, 3, 1, 0, 7, 2, 0);
        if ((s32)gabi::load<u8>(temp_r27 + 8) != 0) {
            gabi::call<void>(0xC0005108, (s32)gabi::load<u8>(temp_r27 + 0x1C), (s32)gabi::load<u8>(temp_r27 + 0x1D), (s32)gabi::load<u8>(temp_r27 + 0x1E), (s32)gabi::load<u8>(temp_r27 + 0x1F), (s32)gabi::load<u8>(temp_r27 + 0x20), (s32)gabi::load<u8>(temp_r27 + 0x21));
        }
        gabi::call<void>(0x02392794, 0);
        gabi::call<void>(0x023928E4);
        if (arg1 != 0) {
            if ((s32)gabi::load<u8>(arg0 + 0x171) != 0) {
                temp_r3 = gabi::call<s32>(0x023927C0);
                if (temp_r3 != 0) {
                    gabi::call<void>(0xC0005098, arg0 + 0xE8, 0);
                    gabi::call<void>(0xC00050A8, temp_r3, 0);
                    if ((s32)gabi::load<u8>(arg0 + 0x171) == 0) {
                        goto block_7;
                    }
                    goto block_13;
                }
                if ((s32)gabi::load<u8>(arg0 + 0x171) != 0) {
block_13:
                    var_r4 = gabi::load<s32>(arg0 + 0x54);
                    if (var_r4 != 0) {
                        goto block_19;
                    }
                } else {
                    goto block_7;
                }
            } else {
block_7:
                var_r4 = gabi::load<s32>(arg0 + 0x58);
                if (var_r4 != 0) {
                    goto block_19;
                }
            }
        } else {
            temp_r4 = gabi::load<s32>(arg0 + 0x4C);
            if (temp_r4 != 0) {
                gabi::call<void>(0x023929E4, arg0, temp_r4, 0);
                gabi::call<void>(0x023E084C, gabi::load<s32>(0x100B5EE8u));
                if ((s32)gabi::load<u8>(arg0 + 0x172) != 0) {
                    goto block_16;
                }
                goto block_18;
            }
            if ((s32)gabi::load<u8>(arg0 + 0x172) != 0) {
block_16:
                var_r4 = gabi::load<s32>(arg0 + 0x5C);
                if (var_r4 != 0) {
                    goto block_19;
                }
            } else {
block_18:
                var_r4 = gabi::load<s32>(arg0 + 0x50);
                if (var_r4 != 0) {
block_19:
                    gabi::call<void>(0x023929E4, arg0, var_r4, 0);
                    gabi::call<void>(0x023E08E4, gabi::load<s32>(0x100B5EE8u), arg1);
                }
            }
        }
    }
}

VERIFY(0x02392A78, func_02392A78);
