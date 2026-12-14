#include "paintsplash.h"

struct Owner0237DBA8 {
    u8 _pad0x38[0x38];
    be<u32> mTable0x38;
};

PAINTSPLASH_OFFSET(Owner0237DBA8, mTable0x38, 0x38);

static u32 getIndexedWordFromTable0x38_0237DBA8(Owner0237DBA8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0237DBA8, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::load<u32>(self->mTable0x38 + offset);
}

VERIFY(0x0237DBA8, getIndexedWordFromTable0x38_0237DBA8);
