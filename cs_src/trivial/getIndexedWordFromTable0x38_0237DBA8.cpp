#include "paintsplash.h"
#include "Class_0237DBA8.h"

static u32 getIndexedWordFromTable0x38_0237DBA8(Class_0237DBA8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0237DBA8, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::load<u32>(self->mTable0x38 + offset);
}

VERIFY(0x0237DBA8, getIndexedWordFromTable0x38_0237DBA8);
