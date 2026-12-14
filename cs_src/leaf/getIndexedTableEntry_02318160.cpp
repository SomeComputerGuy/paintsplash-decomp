#include "paintsplash.h"

struct Object02318160 {
    u8 _pad0xC[0xC];
    be<u32> mTable0xC;
};

PAINTSPLASH_OFFSET(Object02318160, mTable0xC, 0xC);

static u32 getIndexedTableEntry_02318160(Object02318160* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02318160, u32, self, index);
    u32 result = 0u;
    if (index < 4u) {
        result = gabi::load<u32>(gabi::load<u32>(self->mTable0xC + (index << 2)));
    }
    return result;
}

VERIFY(0x02318160, getIndexedTableEntry_02318160);
