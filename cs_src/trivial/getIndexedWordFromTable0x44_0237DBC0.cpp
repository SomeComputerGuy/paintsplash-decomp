#include "paintsplash.h"
#include "Class_0237DBC0.h"

static u32 getIndexedWordFromTable0x44_0237DBC0(Class_0237DBC0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0237DBC0, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::load<u32>(self->mTable0x44 + offset);
}

VERIFY(0x0237DBC0, getIndexedWordFromTable0x44_0237DBC0);
