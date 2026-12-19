#include "paintsplash.h"
#include "Class_022C8500.h"

struct Source022C8500 {
    u8 _pad0x288[0x288];
    be<u32> mField0x288;
    be<u32> mField0x28C;
    be<u32> mField0x290;
};

PAINTSPLASH_OFFSET(Source022C8500, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Source022C8500, mField0x28C, 0x28C);
PAINTSPLASH_OFFSET(Source022C8500, mField0x290, 0x290);

static void copyFieldTriple0x288_022C8500(Class_022C8500* destination, Source022C8500* source)
{
    PAINTSPLASH_FUNC(0x022C8500, void, destination, source);
    destination->field_0x0 = source->mField0x288; destination->field_0x4 = source->mField0x28C; destination->field_0x8 = source->mField0x290;
}

VERIFY(0x022C8500, copyFieldTriple0x288_022C8500);
