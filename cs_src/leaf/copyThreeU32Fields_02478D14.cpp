#include "paintsplash.h"

struct TripleU32Fields02478D14 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(TripleU32Fields02478D14, mField0x0, 0x0);
PAINTSPLASH_OFFSET(TripleU32Fields02478D14, mField0x4, 0x4);
PAINTSPLASH_OFFSET(TripleU32Fields02478D14, mField0x8, 0x8);

static void copyThreeU32Fields_02478D14(TripleU32Fields02478D14* dest, TripleU32Fields02478D14* source)
{
    PAINTSPLASH_FUNC(0x02478D14, void, dest, source);
    dest->mField0x0 = source->mField0x0, dest->mField0x4 = source->mField0x4, dest->mField0x8 = source->mField0x8;
}

VERIFY(0x02478D14, copyThreeU32Fields_02478D14);
