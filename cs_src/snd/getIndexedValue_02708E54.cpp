#include "paintsplash.h"

struct IndexedValueSelf02708E54 {
    u8 _pad0x0[0x10];
    be<u32> mCount0x10;
    u8 _pad0x14[0x20 - 0x14];
    be<u32> mField0x20;
    u8 _pad0x24[4];
    be<u32> mField0x28;
    u8 _pad0x2C[0x44 - 0x2C];
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(IndexedValueSelf02708E54, mCount0x10, 0x10);
PAINTSPLASH_OFFSET(IndexedValueSelf02708E54, mField0x20, 0x20);
PAINTSPLASH_OFFSET(IndexedValueSelf02708E54, mField0x28, 0x28);
PAINTSPLASH_OFFSET(IndexedValueSelf02708E54, mField0x44, 0x44);

static u32 getIndexedValue_02708E54(IndexedValueSelf02708E54* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02708E54, u32, self, index);
    if (index == 0u) {
        return self->mField0x20;
    }
    if (index == 1u) {
        return self->mField0x44;
    }
    u32 countMinusOne = self->mCount0x10 - 1u, entry = gabi::ea(self) + (rotl32(index, 2) & 0xFFFFFFFCu);
    u32 first = gabi::load<u32>(entry + 0x3Cu);
    if (index == countMinusOne) {
        return self->mField0x28 - first;
    }
    return gabi::load<u32>(entry + 0x40u) - first;
}

VERIFY(0x02708E54, getIndexedValue_02708E54);
