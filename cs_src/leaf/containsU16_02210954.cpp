#include "paintsplash.h"

struct U16Array02210954 {
    be<u16> mItems[99];
};

PAINTSPLASH_SIZE(U16Array02210954, 198);

static u32 containsU16_02210954(U16Array02210954* values, u32 value)
{
    PAINTSPLASH_FUNC(0x02210954, u32, values, value);
    for (u32 i = 0; i < 99; ++i) {
        if ((u32)values->mItems[i] == value) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x02210954, containsU16_02210954);
