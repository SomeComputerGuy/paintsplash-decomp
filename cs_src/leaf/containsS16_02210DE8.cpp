#include "paintsplash.h"

struct S16Slot02210DE8 {
    be<s16> mValue;
    u8 _pad0x2[0x2];
};

struct S16Array02210DE8 {
    S16Slot02210DE8 mItems[64];
};

PAINTSPLASH_SIZE(S16Array02210DE8, 256);

static u32 containsS16_02210DE8(S16Array02210DE8* values, u32 value)
{
    PAINTSPLASH_FUNC(0x02210DE8, u32, values, value);
    for (u32 i = 0; i < 64; ++i) {
        if ((u32)(s32)values->mItems[i].mValue == value) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x02210DE8, containsS16_02210DE8);
