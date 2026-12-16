#include "paintsplash.h"

struct Inner02666B0C {
    be<u32> mField0x0;
};

struct Entry02666B0C {
    be<u32> mField0x0;
};

struct Object02666B0C {
    u8 _pad0xB0[0xB0];
    gptr<Inner02666B0C> mEntries[40];
};

PAINTSPLASH_OFFSET(Inner02666B0C, mField0x0, 0);
PAINTSPLASH_OFFSET(Object02666B0C, mEntries, 0xB0);

static u32 findEntry02666B0C(Object02666B0C* self)
{
    PAINTSPLASH_FUNC(0x02666B0C, u32, self);
    for (u32 index = 0u; index < 40u; ++index) {
        u32 entryAddress = self->mEntries[index].v;
        if (gabi::call<s32>(0x02673128, entryAddress) == 0) {
            continue;
        }
        u32 first = gabi::load<u32>(self->mEntries[index].v);
        if (first == 0u) {
            continue;
        }
        return gabi::call<u32>(0x02661848, first, 0u);
    }
    return 0u;
}

VERIFY(0x02666B0C, findEntry02666B0C);
