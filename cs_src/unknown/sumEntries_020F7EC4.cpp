#include "paintsplash.h"
#include "Class_020F7EC4.h"

static u32 sumEntries_020F7EC4(Class_020F7EC4* self)
{
    PAINTSPLASH_FUNC(0x020F7EC4, u32, self);
    u32 sum = 0, index = 0, offset = 0;
    while (index < self->mCount0x50.get()) {
        sum += gabi::call<u32>(0x020A7684, self->mEntries0x4C.get() + offset);
        index += 1, offset += 0x10u;
    }
    return sum;
}

VERIFY(0x020F7EC4, sumEntries_020F7EC4);
