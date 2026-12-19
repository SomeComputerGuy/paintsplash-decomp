#include "paintsplash.h"
#include "Class_0237DB90.h"

static u32 getIndexedWordFromTable0x34_0237DB90(Class_0237DB90* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0237DB90, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::load<u32>(self->mTable0x34 + offset);
}

VERIFY(0x0237DB90, getIndexedWordFromTable0x34_0237DB90);
