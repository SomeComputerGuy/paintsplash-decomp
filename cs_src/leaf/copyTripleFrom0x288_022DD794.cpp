#include "paintsplash.h"
#include "Class_022DD794.h"

struct Source022DD794 {
    u8 _pad0x288[0x288];
    be<u32> mField0x288;
    be<u32> mField0x28C;
    be<u32> mField0x290;
};

PAINTSPLASH_OFFSET(Source022DD794, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Source022DD794, mField0x28C, 0x28C);
PAINTSPLASH_OFFSET(Source022DD794, mField0x290, 0x290);

static void copyTripleFrom0x288_022DD794(Class_022DD794* dest, Source022DD794* source)
{
    PAINTSPLASH_FUNC(0x022DD794, void, dest, source);
    dest->field_0x0 = source->mField0x288; dest->field_0x4 = source->mField0x28C; dest->field_0x8 = source->mField0x290;
}

VERIFY(0x022DD794, copyTripleFrom0x288_022DD794);
