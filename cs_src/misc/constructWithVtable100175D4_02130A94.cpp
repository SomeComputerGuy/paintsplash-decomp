#include "paintsplash.h"

struct Obj02130A94 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};
PAINTSPLASH_OFFSET(Obj02130A94, mVtable0x4, 0x4);

static u32 constructWithVtable100175D4_02130A94(Obj02130A94* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02130A94, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->mVtable0x4 = 0x100175D4u;
    gabi::call<void>(0x02130A84, self);
    u32 result = gabi::call<u32>(0x021302B0, self, 0u);
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x02130A94, constructWithVtable100175D4_02130A94);
