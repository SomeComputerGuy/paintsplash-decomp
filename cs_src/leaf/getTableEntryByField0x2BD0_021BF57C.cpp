#include "paintsplash.h"

struct IndexedObject021BF57C {
    u8 _pad0x2BD0[0x2BD0];
    be<u32> mIndex0x2BD0;
};

PAINTSPLASH_OFFSET(IndexedObject021BF57C, mIndex0x2BD0, 0x2BD0);

static u32 getTableEntryByField0x2BD0_021BF57C(IndexedObject021BF57C* self)
{
    PAINTSPLASH_FUNC(0x021BF57C, u32, self);
    return gabi::load<u32>(0x100B3EE4u + ((self->mIndex0x2BD0 << 2) & 0xFFFFFFFCu));
}

VERIFY(0x021BF57C, getTableEntryByField0x2BD0_021BF57C);
