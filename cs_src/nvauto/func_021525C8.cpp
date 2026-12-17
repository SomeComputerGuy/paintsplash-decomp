#include "paintsplash.h"

static void func_021525C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021525C8, void, arg0);
    u32 temp_r8;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        temp_r8 = gabi::load<u32>(arg0 + 0x26C);
        if (temp_r8 != 1) {
            if (temp_r8 != 2) {
                if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0) != 0) {
                    goto block_9;
                }
            } else {
                if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x64), arg0) != 0) {
                    gabi::store<u32>(arg0 + 0x26C, 3u);
                }
                goto block_8;
            }
        } else {
            gabi::store<u32>(arg0 + 0x26C, 2u);
block_8:
            if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0) != 0) {
block_9:
                gabi::call<s32>(0x02133EEC, arg0);
                gabi::call<s32>(0x02133218, arg0, 0, 0, 0);
            }
        }
    }
}

VERIFY(0x021525C8, func_021525C8);
