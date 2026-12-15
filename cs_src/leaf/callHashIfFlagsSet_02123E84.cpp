#include "paintsplash.h"

struct Flags_02123E84 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
    u8 _pad0x40[0x36];
    be<u8> mField0x40;
    be<u8> mField0x41;
};

PAINTSPLASH_OFFSET(Flags_02123E84, mField0x9, 0x9);
PAINTSPLASH_OFFSET(Flags_02123E84, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Flags_02123E84, mField0x41, 0x41);

static void callHashIfFlagsSet_02123E84(Flags_02123E84* self)
{
    PAINTSPLASH_FUNC(0x02123E84, void, self);
    if (self->mField0x9 == 0 || self->mField0x40 == 0 || self->mField0x41 != 0) return;
    gabi::call<void>(0x02123AB0, self);
}

VERIFY(0x02123E84, callHashIfFlagsSet_02123E84);
