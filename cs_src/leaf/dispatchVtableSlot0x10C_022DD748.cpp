#include "paintsplash.h"

struct Vtable022DD748 {
    u8 _pad0x10C[0x10C];
    gfn mSlot0x10C;
};

struct Owner022DD748 {
    u8 _pad0x8[8];
    gptr<Vtable022DD748> mVtable0x8;
};

PAINTSPLASH_OFFSET(Vtable022DD748, mSlot0x10C, 0x10C);
PAINTSPLASH_OFFSET(Owner022DD748, mVtable0x8, 8);

static u32 dispatchVtableSlot0x10C_022DD748(u32 arg, Owner022DD748* owner)
{
    PAINTSPLASH_FUNC(0x022DD748, u32, arg, owner);
    u32 function = owner->mVtable0x8->mSlot0x10C.get();
    return gabi::tail_ptr<u32>(function, owner, arg);
}

VERIFY(0x022DD748, dispatchVtableSlot0x10C_022DD748);
