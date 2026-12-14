#include "paintsplash.h"

struct ThreeWords022ABD54 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(ThreeWords022ABD54, mField0x0, 0);
PAINTSPLASH_OFFSET(ThreeWords022ABD54, mField0x4, 4);
PAINTSPLASH_OFFSET(ThreeWords022ABD54, mField0x8, 8);

static void copyThreeWords_022ABD54(ThreeWords022ABD54* dest, ThreeWords022ABD54* source)
{
    PAINTSPLASH_FUNC(0x022ABD54, void, dest, source);
    dest->mField0x0 = source->mField0x0; dest->mField0x4 = source->mField0x4; dest->mField0x8 = source->mField0x8;
}

VERIFY(0x022ABD54, copyThreeWords_022ABD54);
