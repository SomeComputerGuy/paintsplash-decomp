#include "paintsplash.h"

struct Vtable022C8418 {
    u8 _pad0x14C[332];
    gfn mSlot0x14C;
};

struct Owner022C8418 {
    u8 _pad0x8[8];
    gptr<Vtable022C8418> mField0x8;
};

PAINTSPLASH_OFFSET(Owner022C8418, mField0x8, 8);
PAINTSPLASH_OFFSET(Vtable022C8418, mSlot0x14C, 332);

static u32 callVtableSlot0x14C_022C8418(u32 arg, Owner022C8418* owner)
{
    PAINTSPLASH_FUNC(0x022C8418, u32, arg, owner);
    u32 slot = owner->mField0x8->mSlot0x14C.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x022C8418, callVtableSlot0x14C_022C8418);
