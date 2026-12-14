#include "paintsplash.h"

struct Vtable022C83E0 {
    u8 _pad0xDC[220];
    gfn mSlot0xDC;
};

struct Owner022C83E0 {
    u8 _pad0x8[8];
    gptr<Vtable022C83E0> mField0x8;
};

PAINTSPLASH_OFFSET(Owner022C83E0, mField0x8, 8);
PAINTSPLASH_OFFSET(Vtable022C83E0, mSlot0xDC, 220);

static u32 callVtableSlot0xDC_022C83E0(u32 arg, Owner022C83E0* owner)
{
    PAINTSPLASH_FUNC(0x022C83E0, u32, arg, owner);
    u32 slot = owner->mField0x8->mSlot0xDC.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x022C83E0, callVtableSlot0xDC_022C83E0);
