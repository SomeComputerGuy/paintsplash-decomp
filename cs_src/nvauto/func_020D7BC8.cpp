#include "paintsplash.h"

static s32 func_020D7BC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x020D7BC8, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::NativeFrame<0x48u> frame;
    s32 temp_r6;
    s32 var_r6;

    if (arg1 == 0 || arg5 == 0) {
        return -5;
    }
    if ((s32)gabi::load<u8>(arg0 + 0x1F28) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x1F80) != 0) {
            if (gabi::load<u32>(arg0 + 0x1F94) <= 0xB) {
                gabi::store<s32>((frame + 0x1C), arg0 + 0x1F98); gabi::store<s32>((frame + 0x24), gabi::load<s32>(arg0 + 0x1FA8)); gabi::store<s32>((frame + 0x20), gabi::load<s32>(arg0 + 0x1FA4)); gabi::store<s32>((frame + 0x28), 2);
                if (gabi::load<u32>(arg0 + 0x1F84) <= 0xB) {
                    goto block_9;
                }
                goto block_11;
            }
            gabi::store<s32>((frame + 0x1C), gabi::load<s32>(arg0 + 0x1F98)); gabi::store<s32>((frame + 0x20), gabi::load<s32>(arg0 + 0x1FA4)); gabi::store<s32>((frame + 0x24), gabi::load<s32>(arg0 + 0x1FA8)); gabi::store<s32>((frame + 0x28), 2);
            if (gabi::load<u32>(arg0 + 0x1F84) <= 0xB) {
block_9:
                var_r6 = arg0 + 0x1F2C; gabi::store<s32>((frame + 0x2C), arg0 + 0x1F88);
                if (gabi::load<s32>(arg0 + 0x1F34) >= 6) {
                    goto block_10;
                }
                goto block_12;
            }
block_11:
            var_r6 = arg0 + 0x1F2C; gabi::store<s32>((frame + 0x2C), gabi::load<s32>(arg0 + 0x1F88));
            if (gabi::load<s32>(arg0 + 0x1F34) < 6) {
block_12:
                gabi::call<void>(0x020D79BC, arg0, (s32)(frame + 0x1C), gabi::load<s32>(arg0 + 0x1F7C), var_r6, 0);
                gabi::store<u8>(arg0 + 0x1F80, 0u);
            } else {
block_10:
                gabi::call<void>(0x020D7A64, arg0, gabi::load<s32>(arg0 + 0x1F7C), (s32)(frame + 0x1C), var_r6, 0);
                gabi::store<u8>(arg0 + 0x1F80, 0u);
            }
        }
        gabi::store<s32>((frame + 0x8), arg1); gabi::store<s32>((frame + 0x14), arg4); gabi::store<s32>((frame + 0x10), arg3); gabi::store<s32>((frame + 0x18), arg5); temp_r6 = arg0 + 0x1F2C; gabi::store<s32>((frame + 0xC), arg2);
        if (gabi::load<s32>(arg0 + 0x1F34) < 6) {
            gabi::call<void>(0x020D79BC, arg0, (s32)(frame + 0x8), gabi::load<s32>(arg0 + 0x1F7C), temp_r6, 0);
            return 0;
        }
        gabi::call<void>(0x020D7A64, arg0, gabi::load<s32>(arg0 + 0x1F7C), (s32)(frame + 0x8), temp_r6, 0);
        goto block_16;
    }
block_16:
    return 0;
}

VERIFY(0x020D7BC8, func_020D7BC8);
