#include "paintsplash.h"

static const u32 kObjectSize02673130 = 8u;
static const u32 kTailSize02673130 = 4u;
static const u32 kVtable02673130 = 0x10095760u;

static u32 initWithFallbackAlloc_02673130(u32 self)
{
    PAINTSPLASH_FUNC(0x02673130, u32, self);
    if (self == 0u) {
        self = gabi::call<u32>(0x02413DACu, kObjectSize02673130);
        if (self == 0u) {
            return self;
        }
    }
    u32 tail = (gabi::store<u32>(self, kVtable02673130), self + 4u);
    if (tail != 0u) {
        gabi::store<u32>(tail, 0u);
        return self;
    }
    u32 allocated = gabi::call<u32>(0x02413DACu, kTailSize02673130);
    if (allocated == 0u) {
        return self;
    }
    gabi::store<u32>(allocated, 0u);
    return self;
}

VERIFY(0x02673130, initWithFallbackAlloc_02673130);
