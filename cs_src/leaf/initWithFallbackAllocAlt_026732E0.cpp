#include "paintsplash.h"

static const u32 kObjectSize026732E0 = 8u;
static const u32 kTailSize026732E0 = 4u;
static const u32 kVtable026732E0 = 0x100957B0u;

static u32 initWithFallbackAllocAlt_026732E0(u32 self)
{
    PAINTSPLASH_FUNC(0x026732E0, u32, self);
    if (self == 0u) {
        self = gabi::call<u32>(0x02413DACu, kObjectSize026732E0);
        if (self == 0u) {
            return self;
        }
    }
    u32 tail = (gabi::store<u32>(self, kVtable026732E0), self + 4u);
    if (tail != 0u) {
        gabi::store<u32>(tail, 0u);
        return self;
    }
    u32 allocated = gabi::call<u32>(0x02413DACu, kTailSize026732E0);
    if (allocated == 0u) {
        return self;
    }
    gabi::store<u32>(allocated, 0u);
    return self;
}

VERIFY(0x026732E0, initWithFallbackAllocAlt_026732E0);
