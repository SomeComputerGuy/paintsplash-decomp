#include "paintsplash.h"

struct Obj021331B0 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};
PAINTSPLASH_OFFSET(Obj021331B0, mVtable0x4, 0x4);

static u32 constructWithVtable10017BC0_021331B0(Obj021331B0* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x021331B0, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->mVtable0x4 = 0x10017BC0u;
    gabi::call<void>(0x02133160, self);
    u32 result = gabi::call<u32>(0x021302B0, self, 0u);
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x021331B0, constructWithVtable10017BC0_021331B0);
