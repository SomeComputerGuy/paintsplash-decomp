#include "paintsplash.h"

struct Obj0212CC54 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};
PAINTSPLASH_OFFSET(Obj0212CC54, mVtable0x4, 0x4);

static u32 constructWithVtable100172BC_0212CC54(Obj0212CC54* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0212CC54, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->mVtable0x4 = 0x100172BCu;
    gabi::call<void>(0x0212CC44, self);
    u32 result = gabi::call<u32>(0x021302B0, self, 0u);
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x0212CC54, constructWithVtable100172BC_0212CC54);
