#include "paintsplash.h"

struct Obj02138F0C {
    u8 _pad0x10C[0x10C];
    be<u32> mField0x10C;
};

PAINTSPLASH_OFFSET(Obj02138F0C, mField0x10C, 0x10C);

static u32 call025A4438UnlessField0x10CZero_02138F0C(Obj02138F0C* self)
{
    PAINTSPLASH_FUNC(0x02138F0C, u32, self);
    if (self->mField0x10C.get() == 0) return 1u;
    return gabi::call<u32>(0x025A4438);
}

VERIFY(0x02138F0C, call025A4438UnlessField0x10CZero_02138F0C);
