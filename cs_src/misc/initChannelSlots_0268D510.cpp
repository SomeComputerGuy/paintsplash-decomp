#include "paintsplash.h"

static u32 initChannelSlots_0268D510(u32 self, u32 source)
{
    PAINTSPLASH_FUNC(0x0268D510, u32, self, source);
    u32 base = self + 0x16D4C;
    u32 result = self;
    for (s32 index = 0; index < 6; ++index) {
        gabi::at<be<u32>>(base + (u32)index * 4)[0] = 0;
        gabi::at<be<u32>>(base + 0x18 + (u32)index * 4)[0] = gabi::at<be<u32>>(base + (u32)index * 4)[0];
        u32 entry = (result = gabi::call<u32>(0x02681708, (base + 0x30 + (u32)index * 64) * (gabi::at<be<u32>>(base + 0x18 + (u32)index * 4)[0] + 1), 0, 0x40), source + (u32)index * 0x648);
        gabi::at<be<u32>>(entry + 0xBC)[0] = 0xFFFFFFFFu;
        result = gabi::call<u32>(0x02681708, (base + 0x1B0 + (u32)index * 0x28) * (gabi::at<be<u32>>(entry + 0xBC)[0] ^ 0xFFFFFFFEu), 0, 0x28);
        result = gabi::call<u32>(0x02681708, entry + 0x148, 0, 0x28);
    }
    return result;
}

VERIFY(0x0268D510, initChannelSlots_0268D510);
