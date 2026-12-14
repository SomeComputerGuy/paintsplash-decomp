#include "paintsplash.h"

PAINTSPLASH_OPAQUE(PairObject0258B334);

static u32 call025E4504WithSwappedArgsIfDestPresent_0258B334(PairObject0258B334* source, PairObject0258B334* dest)
{
    PAINTSPLASH_FUNC(0x0258B334, u32, source, dest);
    if (!dest) return 0;
    return gabi::call<u32>(0x025E4504, dest, source);
}

VERIFY(0x0258B334, call025E4504WithSwappedArgsIfDestPresent_0258B334);
