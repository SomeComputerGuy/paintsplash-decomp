#include "paintsplash.h"

PAINTSPLASH_OPAQUE(PairObject02531BC8);

static u32 call0226DB20WithSwappedArgsIfDestPresent_02531BC8(PairObject02531BC8* source, PairObject02531BC8* dest)
{
    PAINTSPLASH_FUNC(0x02531BC8, u32, source, dest);
    if (!dest) return 0;
    return gabi::call<u32>(0x0226DB20, dest, source);
}

VERIFY(0x02531BC8, call0226DB20WithSwappedArgsIfDestPresent_02531BC8);
