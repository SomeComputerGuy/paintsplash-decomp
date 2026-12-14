#include "paintsplash.h"

struct Vtable022DD72C {
    u8 _pad0xD4[0xD4];
    gfn mSlot0xD4;
};

struct Owner022DD72C {
    u8 _pad0x8[8];
    gptr<Vtable022DD72C> mVtable0x8;
};

PAINTSPLASH_OFFSET(Vtable022DD72C, mSlot0xD4, 0xD4);
PAINTSPLASH_OFFSET(Owner022DD72C, mVtable0x8, 8);

static u32 dispatchVtableSlot0xD4_022DD72C(u32 arg, Owner022DD72C* owner)
{
    PAINTSPLASH_FUNC(0x022DD72C, u32, arg, owner);
    u32 function = owner->mVtable0x8->mSlot0xD4.get();
    return gabi::tail_ptr<u32>(function, owner, arg);
}

VERIFY(0x022DD72C, dispatchVtableSlot0xD4_022DD72C);
