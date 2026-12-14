#include "paintsplash.h"

struct IndexedOwner0225A2A0 {
    u8 _pad0x1CC[0x1CC];
    be<u32> mCount0x1CC;
    u8 _pad0x1D4[0x08];
    be<u32> mEntries0x1D8;
    u8 _pad0x1DC[0x1C];
    be<u32> mTable0x1F8;
};

PAINTSPLASH_OFFSET(IndexedOwner0225A2A0, mCount0x1CC, 0x1CC);
PAINTSPLASH_OFFSET(IndexedOwner0225A2A0, mEntries0x1D8, 0x1D8);
PAINTSPLASH_OFFSET(IndexedOwner0225A2A0, mTable0x1F8, 0x1F8);

static u32 getIndexedEntry_0225A2A0(IndexedOwner0225A2A0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0225A2A0, u32, self, index);
    if (index < self->mCount0x1CC) {
        return self->mEntries0x1D8 + index * 0x144u;
    }
    u32 diff = index - self->mCount0x1CC;
    u32 byteOffset = ((diff << 2) | (diff >> 30)) & 0xFFFFFFFCu;
    return gabi::load<u32>(self->mTable0x1F8 + byteOffset);
}

VERIFY(0x0225A2A0, getIndexedEntry_0225A2A0);
