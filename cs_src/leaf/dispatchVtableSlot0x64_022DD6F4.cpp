#include "paintsplash.h"

struct Vtable022DD6F4 {
    u8 _pad0x64[0x64];
    gfn mSlot0x64;
};

struct Owner022DD6F4 {
    u8 _pad0x8[8];
    gptr<Vtable022DD6F4> mVtable0x8;
};

PAINTSPLASH_OFFSET(Vtable022DD6F4, mSlot0x64, 0x64);
PAINTSPLASH_OFFSET(Owner022DD6F4, mVtable0x8, 8);

static u32 dispatchVtableSlot0x64_022DD6F4(u32 arg, Owner022DD6F4* owner)
{
    PAINTSPLASH_FUNC(0x022DD6F4, u32, arg, owner);
    u32 function = owner->mVtable0x8->mSlot0x64.get();
    return gabi::tail_ptr<u32>(function, owner, arg);
}

VERIFY(0x022DD6F4, dispatchVtableSlot0x64_022DD6F4);
