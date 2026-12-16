#include "paintsplash.h"

struct List023F105C {
    be<u32> mArray0x0;
    be<u32> mCount0x4;
};

PAINTSPLASH_OFFSET(List023F105C, mArray0x0, 0x0);
PAINTSPLASH_OFFSET(List023F105C, mCount0x4, 0x4);

static u32 collectEntries023F105C(u32* self, List023F105C* list)
{
    PAINTSPLASH_FUNC(0x023F105C, u32, self, list);
    if (!((u32)0 < list->mCount0x4)) {
        return 0;
    }
    u32 index = 0;
    for (;;) {
        u32 value = gabi::call<u32>(0x023F0F80, self);
        if ((s32)value == 0) {
            return index;
        }
        gabi::store<u32>(list->mArray0x0 + index * 4u, value);
        ++index;
        if (!((u32)index < list->mCount0x4)) {
            return index;
        }
    }
}

VERIFY(0x023F105C, collectEntries023F105C);
