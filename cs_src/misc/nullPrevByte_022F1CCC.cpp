#include "paintsplash.h"

struct Range022F1CCC {
    be<u32> mField0x0;
    u8 _pad0x4[4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Range022F1CCC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Range022F1CCC, mField0x8, 0x8);

static void nullPrevByte_022F1CCC(Range022F1CCC* self)
{
    PAINTSPLASH_FUNC(0x022F1CCC, void, self);
    u32 end = (u32)self->mField0x0 + (u32)self->mField0x8;
    *gabi::at<be<u8>>(end - 1) = 0;
}

VERIFY(0x022F1CCC, nullPrevByte_022F1CCC);
