#include "paintsplash.h"

static u32 func_020A6DD4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020A6DD4, u32, arg0, arg1, arg2);
    u32 uVar1;

    if (arg1 == 0) {
        gabi::store<u32>((u32)(arg0 + 0xc), gabi::load<u32>((u32)(arg0 + 0xc)) & 0xcbffffffu);
        return 0u;
    }
    if ((gabi::load<u32>((u32)(arg0 + 0xc)) & 0x8000000) != 0) {
        gabi::store<u32>((u32)(arg0 + 0xc), gabi::load<u32>((u32)(arg0 + 0xc)) | 0x20000000);
        return 0u;
    }
    if ((gabi::load<u32>((u32)(arg0 + 0xc)) & 0x20000000) == 0) {
        if (gabi::load<s32>((u32)(arg0 + 8)) == 0) {
            if (gabi::load<s32>((u32)(arg0 + 4)) == 0) {
                return 0xffffffffu;
            }
            uVar1 = gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 4)) + 0x9c));
            if ((uVar1 & 0x8000081) == 0) {
                return 0xffffffffu;
            }
            if ((uVar1 & 0x10) != 0) {
                return 0xffffffffu;
            }
            if ((uVar1 & 0x20) != 0 && arg2 == 0) {
                return 0xffffffffu;
            }
        }
        gabi::store<u32>((u32)(arg0 + 0xc), (arg1 & 1u) << 0x1d | gabi::load<u32>((u32)(arg0 + 0xc)) & 0xcfffffffu);
        if ((gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 4)) + 0x9c)) & 0x80) != 0) {
            gabi::store<u32>((u32)(arg0 + 0xc), gabi::load<u32>((u32)(arg0 + 0xc)) & 0xdfffffffu | 0x4000000);
        }
    }
    return 0u;
}

VERIFY(0x020A6DD4, func_020A6DD4);
