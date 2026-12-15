#include "paintsplash.h"

struct Self020D5704 {
    u8 _pad0x1FB0[0x1FB0];
    be<u32> mArray;
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(Self020D5704, mArray, 0x1FB0);
PAINTSPLASH_OFFSET(Self020D5704, mCount, 0x1FB4);

static u32 find020D5704(Self020D5704* self, u32 param)
{
    PAINTSPLASH_FUNC(0x020D5704, u32, self, param);
    u32 index = 0;
    if (!(index < (u32)self->mCount)) {
        return 0;
    }
    u32 offset = 0;
    for (;;) {
        u32 array = self->mArray;
        u32 elem = gabi::load<u32>(array + offset);
        if (gabi::call<s32>(0x020FB594, elem, param) != 0) {
            return gabi::load<u32>(gabi::load<u32>(gabi::ea(self) + 0x1FB0) + offset);
        }
        ++index;
        offset += 4;
        if (!(index < (u32)self->mCount)) {
            break;
        }
    }
    return 0;
}

VERIFY(0x020D5704, find020D5704);
