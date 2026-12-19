#include "paintsplash.h"
#include "Class_0225A4E8.h"

static u32 getIndexedEntry_0225A2A0(Class_0225A4E8* self, u32 index)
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
