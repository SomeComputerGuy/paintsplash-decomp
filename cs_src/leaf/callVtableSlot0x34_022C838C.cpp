#include "paintsplash.h"

struct Vtable022C838C {
    u8 _pad0x34[52];
    gfn mSlot0x34;
};

struct Owner022C838C {
    u8 _pad0x8[8];
    gptr<Vtable022C838C> mField0x8;
};

PAINTSPLASH_OFFSET(Owner022C838C, mField0x8, 8);
PAINTSPLASH_OFFSET(Vtable022C838C, mSlot0x34, 52);

static u32 callVtableSlot0x34_022C838C(u32 arg, Owner022C838C* owner)
{
    PAINTSPLASH_FUNC(0x022C838C, u32, arg, owner);
    u32 slot = owner->mField0x8->mSlot0x34.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x022C838C, callVtableSlot0x34_022C838C);
