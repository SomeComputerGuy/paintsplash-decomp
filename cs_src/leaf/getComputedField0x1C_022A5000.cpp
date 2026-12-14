#include "paintsplash.h"

struct FlaggedObject022A5000 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    be<u8> mField0x20;
};

PAINTSPLASH_OFFSET(FlaggedObject022A5000, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(FlaggedObject022A5000, mField0x20, 0x20);

static u32 getComputedField0x1C_022A5000(FlaggedObject022A5000* self)
{
    PAINTSPLASH_FUNC(0x022A5000, u32, self);
    if (self->mField0x20 == 0)
        return 0;
    return gabi::call<u32>(0x022980D0, self->mField0x1C.get());
}

VERIFY(0x022A5000, getComputedField0x1C_022A5000);
