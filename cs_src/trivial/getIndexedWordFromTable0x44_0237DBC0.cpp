#include "paintsplash.h"

struct Owner0237DBC0 {
    u8 _pad0x44[0x44];
    be<u32> mTable0x44;
};

PAINTSPLASH_OFFSET(Owner0237DBC0, mTable0x44, 0x44);

static u32 getIndexedWordFromTable0x44_0237DBC0(Owner0237DBC0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0237DBC0, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::load<u32>(self->mTable0x44 + offset);
}

VERIFY(0x0237DBC0, getIndexedWordFromTable0x44_0237DBC0);
