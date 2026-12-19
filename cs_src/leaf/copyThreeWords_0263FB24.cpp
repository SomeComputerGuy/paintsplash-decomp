#include "paintsplash.h"
#include "Class_0263FB24.h"

struct Source0263FB24 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Source0263FB24, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source0263FB24, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source0263FB24, mField0x8, 0x8);

static void copyThreeWords_0263FB24(Class_0263FB24* dest, Source0263FB24* source)
{
    PAINTSPLASH_FUNC(0x0263FB24, void, dest, source);
    dest->field_0x78 = source->mField0x0, dest->field_0x7C = source->mField0x4, dest->field_0x80 = source->mField0x8;
}

VERIFY(0x0263FB24, copyThreeWords_0263FB24);
