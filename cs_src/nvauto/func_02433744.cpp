#include "paintsplash.h"

static void func_02433744(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02433744, void, arg0);
    gabi::NativeFrame<0x14F8u> frame;
    s32 var_r0;
    s32 var_r30;

    var_r0 = gabi::call<s32>(0x02709AA0, (s32)(frame + 0x90), gabi::load<s32>(arg0 + 0x60));
    if (var_r0 == 0) {
        var_r30 = 0;
        if (gabi::load<s32>((frame + 0xB4)) > 0) {
loop_2:
            var_r0 = gabi::call<s32>(0x02709B44, var_r30, (s32)(frame + 0x8), gabi::load<s32>(arg0 + 0x60));
            if (var_r0 == 0) {
                if (gabi::load<u32>((frame + 0x18)) != 1) {
                    if (gabi::load<u32>((frame + 0x18)) != 2) {
                        var_r30 += 1;
                        goto block_13;
                    }
                    if ((s32)gabi::load<u8>(arg0 + 0x6C) != 0) {
                        var_r0 = gabi::call<s32>(0x02709C94, gabi::load<s32>((frame + 0x8)), (s32)(frame + 0x54), gabi::load<s32>(arg0 + 0x60));
                        if (var_r0 == 0) {
                            gabi::call<void>(0x024345A4, gabi::load<s32>(arg0 + 0x2C), (s32)(frame + 0x8), (s32)(frame + 0x54));
                            gabi::call<void>(0x0243578C, gabi::load<s32>(arg0 + 0x30), arg0, (s32)(frame + 0x8), (s32)(frame + 0x54));
                            goto block_12;
                        }
                        goto block_15;
                    }
                    goto block_12;
                }
                if ((s32)gabi::load<u8>(arg0 + 0x6B) != 0) {
                    var_r0 = gabi::call<s32>(0x02709BEC, gabi::load<s32>((frame + 0x8)), (s32)(frame + 0x30), gabi::load<s32>(arg0 + 0x60));
                    if (var_r0 == 0) {
                        gabi::call<void>(0x02435E08, gabi::load<s32>(arg0 + 0x24), (s32)(frame + 0x8));
                        gabi::call<void>(0x02436CF0, gabi::load<s32>(arg0 + 0x28), arg0, (s32)(frame + 0x8), (s32)(frame + 0x30));
                        var_r30 += 1;
                        goto block_13;
                    }
                    goto block_15;
                }
block_12:
                var_r30 += 1;
block_13:
                if (var_r30 >= gabi::load<s32>((frame + 0xB4))) {
                    return;
                }
                goto loop_2;
            }
            goto block_15;
        }
    } else {
block_15:
        gabi::store<s32>(arg0 + 0xB38, var_r0);
    }
}

VERIFY(0x02433744, func_02433744);
