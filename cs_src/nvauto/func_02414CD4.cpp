#include "paintsplash.h"

static s32 func_02414CD4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02414CD4, s32, arg0, arg1);
    u16 temp_r7;

    temp_r7 = (u16)(gabi::load<u32>(arg1 + 4) >> 0x10 & ~0xFFFF0000u | gabi::load<u32>(arg1) << 0x10);
    if (gabi::load<u32>(arg1) == gabi::load<u32>((temp_r7 * 4 & 0x3FFFC) + gabi::load<s32>(arg0 + 0x40))) {
        return gabi::load<s32>(arg0 + 0x3C) + ((s32)(gabi::load<s32>(arg0 + 0x34) & 0x20 ? 0u : (u32)temp_r7 << (gabi::load<s32>(arg0 + 0x34) & 0x1F)));
    }
    return 0;
}

VERIFY(0x02414CD4, func_02414CD4);
