#include "paintsplash.h"
#include "Class_022D94E4.h"

struct Source022D94E4 {
    u8 _pad0x288[0x288];
    be<u32> mField0x288;
    be<u32> mField0x28C;
    be<u32> mField0x290;
};

PAINTSPLASH_OFFSET(Source022D94E4, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Source022D94E4, mField0x28C, 0x28C);
PAINTSPLASH_OFFSET(Source022D94E4, mField0x290, 0x290);

static void copyTripleFrom0x288_022D94E4(Class_022D94E4* dest, Source022D94E4* source)
{
    PAINTSPLASH_FUNC(0x022D94E4, void, dest, source);
    dest->field_0x0 = source->mField0x288; dest->field_0x4 = source->mField0x28C; dest->field_0x8 = source->mField0x290;
}

VERIFY(0x022D94E4, copyTripleFrom0x288_022D94E4);
