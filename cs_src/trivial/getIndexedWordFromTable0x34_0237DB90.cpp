#include "paintsplash.h"

struct Owner0237DB90 {
    u8 _pad0x34[0x34];
    be<u32> mTable0x34;
};

PAINTSPLASH_OFFSET(Owner0237DB90, mTable0x34, 0x34);

static u32 getIndexedWordFromTable0x34_0237DB90(Owner0237DB90* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0237DB90, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::load<u32>(self->mTable0x34 + offset);
}

VERIFY(0x0237DB90, getIndexedWordFromTable0x34_0237DB90);
