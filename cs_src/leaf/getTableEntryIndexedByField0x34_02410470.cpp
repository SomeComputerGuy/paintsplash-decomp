#include "paintsplash.h"

struct Object02410470 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object02410470, mField0x34, 0x34);

static u32 getTableEntryIndexedByField0x34_02410470(Object02410470* self)
{
    PAINTSPLASH_FUNC(0x02410470, u32, self);
    u32 table = gabi::load<u32>(0x101306DCu);
    return gabi::load<u32>(table + (self->mField0x34.get() << 2));
}

VERIFY(0x02410470, getTableEntryIndexedByField0x34_02410470);
