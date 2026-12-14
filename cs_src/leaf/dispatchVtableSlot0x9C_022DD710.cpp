#include "paintsplash.h"

struct Vtable022DD710 {
    u8 _pad0x9C[0x9C];
    gfn mSlot0x9C;
};

struct Owner022DD710 {
    u8 _pad0x8[8];
    gptr<Vtable022DD710> mVtable0x8;
};

PAINTSPLASH_OFFSET(Vtable022DD710, mSlot0x9C, 0x9C);
PAINTSPLASH_OFFSET(Owner022DD710, mVtable0x8, 8);

static u32 dispatchVtableSlot0x9C_022DD710(u32 arg, Owner022DD710* owner)
{
    PAINTSPLASH_FUNC(0x022DD710, u32, arg, owner);
    u32 function = owner->mVtable0x8->mSlot0x9C.get();
    return gabi::tail_ptr<u32>(function, owner, arg);
}

VERIFY(0x022DD710, dispatchVtableSlot0x9C_022DD710);
