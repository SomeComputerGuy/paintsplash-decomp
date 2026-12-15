#include "paintsplash.h"

struct S16Slot02210B38 {
    be<s16> mValue;
    u8 _pad0x2[0x2];
};

struct S16Array02210B38 {
    S16Slot02210B38 mItems[64];
};

PAINTSPLASH_SIZE(S16Array02210B38, 256);

static u32 containsS16_02210B38(S16Array02210B38* values, u32 value)
{
    PAINTSPLASH_FUNC(0x02210B38, u32, values, value);
    for (u32 i = 0; i < 64; ++i) {
        if ((u32)(s32)values->mItems[i].mValue == value) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x02210B38, containsS16_02210B38);
