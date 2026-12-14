#include "paintsplash.h"

struct Vtable022DD6D8 {
    u8 _pad0x2C[0x2C];
    gfn mSlot0x2C;
};

struct Owner022DD6D8 {
    u8 _pad0x8[8];
    gptr<Vtable022DD6D8> mVtable0x8;
};

PAINTSPLASH_OFFSET(Vtable022DD6D8, mSlot0x2C, 0x2C);
PAINTSPLASH_OFFSET(Owner022DD6D8, mVtable0x8, 8);

static u32 dispatchVtableSlot0x2C_022DD6D8(u32 arg, Owner022DD6D8* owner)
{
    PAINTSPLASH_FUNC(0x022DD6D8, u32, arg, owner);
    u32 function = owner->mVtable0x8->mSlot0x2C.get();
    return gabi::tail_ptr<u32>(function, owner, arg);
}

VERIFY(0x022DD6D8, dispatchVtableSlot0x2C_022DD6D8);
