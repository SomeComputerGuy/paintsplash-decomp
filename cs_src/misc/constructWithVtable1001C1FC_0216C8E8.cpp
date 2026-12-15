#include "paintsplash.h"

struct Obj0216C8E8 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};
PAINTSPLASH_OFFSET(Obj0216C8E8, mVtable0x4, 0x4);

static u32 constructWithVtable1001C1FC_0216C8E8(Obj0216C8E8* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0216C8E8, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->mVtable0x4 = 0x1001C1FCu;
    gabi::call<void>(0x0216C8D8, self);
    u32 result = gabi::call<u32>(0x021302B0, self, 0u);
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x0216C8E8, constructWithVtable1001C1FC_0216C8E8);
