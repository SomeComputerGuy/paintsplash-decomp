#include "paintsplash.h"

struct Vtable020099E8 {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
};

struct Self020099E8 {
    gptr<Vtable020099E8> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable020099E8, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self020099E8, mVtable0x0, 0x0);

static u32 dispatchSlot0x1CThen0200992C_020099E8(Self020099E8* self)
{
    PAINTSPLASH_FUNC(0x020099E8, u32, self);
    u32 function = self->mVtable0x0->mSlot0x1C.get();
    u32 result = gabi::call_ptr<u32>(function, self);
    return gabi::call<u32>(0x0200992C, result);
}

VERIFY(0x020099E8, dispatchSlot0x1CThen0200992C_020099E8);
