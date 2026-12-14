#include "paintsplash.h"

struct EntryBase025D1510 {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
};

struct EntryOwner025D1510 {
    u32 _pad0xC4[49];
    gptr<EntryBase025D1510> mField0xC4;
    be<u32> mField0xC8;
};

PAINTSPLASH_OFFSET(EntryBase025D1510, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(EntryOwner025D1510, mField0xC4, 0xC4);
PAINTSPLASH_OFFSET(EntryOwner025D1510, mField0xC8, 0xC8);

static u32 lookupEntry_025D1510(EntryOwner025D1510* self, u32 index)
{
    PAINTSPLASH_FUNC(0x025D1510, u32, self, index);
    const u32 entryIndex = gabi::at<be<u8>>(self->mField0xC8.get())[index].get();
    return self->mField0xC4->mField0x9C.get() + entryIndex * 0x1ECu;
}

VERIFY(0x025D1510, lookupEntry_025D1510);
