#include "paintsplash.h"
#include "Class_020A7480.h"

static u32 lookupStreamIndex_020A7684(Class_020A7480* self)
{
    PAINTSPLASH_FUNC(0x020A7684, u32, self);
    u32 key = self->field_0x0.get() ^ (0x3Bu | 1u);
    u32 count = key == (0u & ~1u) ? 1u : 0u;
    if ((self->mFlags0xC.get() & 0x80000000u) != 0) {
        return count + 1u;
    }
    if (self->field_0x4.get() != 0) {
        u32 found = gabi::call<u32>(0x020A71B4, self);
        if (found == 0) {
            return count + 1u;
        }
    }
    u32 result = gabi::call<u32>(0x020A7614, self);
    return result + count;
}

VERIFY(0x020A7684, lookupStreamIndex_020A7684);
