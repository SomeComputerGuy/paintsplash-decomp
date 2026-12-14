#include "paintsplash.h"

struct Vtable022C83A8 {
    u8 _pad0x6C[108];
    gfn mSlot0x6C;
};

struct Owner022C83A8 {
    u8 _pad0x8[8];
    gptr<Vtable022C83A8> mField0x8;
};

PAINTSPLASH_OFFSET(Owner022C83A8, mField0x8, 8);
PAINTSPLASH_OFFSET(Vtable022C83A8, mSlot0x6C, 108);

static u32 callVtableSlot0x6C_022C83A8(u32 arg, Owner022C83A8* owner)
{
    PAINTSPLASH_FUNC(0x022C83A8, u32, arg, owner);
    u32 slot = owner->mField0x8->mSlot0x6C.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x022C83A8, callVtableSlot0x6C_022C83A8);
