#include "paintsplash.h"

struct Vtable02026110 {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
    u8 _pad0x4C_a[0x4C];
    gfn mSlot0x6C;
    u8 _pad0x4C_b[0x4C];
    gfn mSlot0xBC;
};

struct Owner02026110 {
    gptr<Vtable02026110> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable02026110, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtable02026110, mSlot0x6C, 0x6C);
PAINTSPLASH_OFFSET(Vtable02026110, mSlot0xBC, 0xBC);
PAINTSPLASH_OFFSET(Owner02026110, mVtable0x0, 0);

static void callVirtualChain02026110(Owner02026110* self)
{
    PAINTSPLASH_FUNC(0x02026110, void, self);
    u32 firstResult = gabi::call_ptr<u32>(self->mVtable0x0->mSlot0x6C.get(), self, 0u);
    u32 secondResult = gabi::call_ptr<u32>(self->mVtable0x0->mSlot0x1C.get(), self);
    gabi::call<u32>(0x02025FB0, secondResult, firstResult);
    gabi::call_ptr<void>(self->mVtable0x0->mSlot0xBC.get(), self, secondResult);
}

VERIFY(0x02026110, callVirtualChain02026110);
