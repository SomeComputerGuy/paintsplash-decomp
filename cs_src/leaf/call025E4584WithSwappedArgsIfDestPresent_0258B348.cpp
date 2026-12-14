#include "paintsplash.h"

PAINTSPLASH_OPAQUE(PairObject0258B348);

static u32 call025E4584WithSwappedArgsIfDestPresent_0258B348(PairObject0258B348* source, PairObject0258B348* dest)
{
    PAINTSPLASH_FUNC(0x0258B348, u32, source, dest);
    if (!dest) return 0;
    return gabi::call<u32>(0x025E4584, dest, source);
}

VERIFY(0x0258B348, call025E4584WithSwappedArgsIfDestPresent_0258B348);
