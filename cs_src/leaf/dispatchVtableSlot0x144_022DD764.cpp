#include "paintsplash.h"

struct Vtable022DD764 {
    u8 _pad0x144[0x144];
    gfn mSlot0x144;
};

struct Owner022DD764 {
    u8 _pad0x8[8];
    gptr<Vtable022DD764> mVtable0x8;
};

PAINTSPLASH_OFFSET(Vtable022DD764, mSlot0x144, 0x144);
PAINTSPLASH_OFFSET(Owner022DD764, mVtable0x8, 8);

static u32 dispatchVtableSlot0x144_022DD764(u32 arg, Owner022DD764* owner)
{
    PAINTSPLASH_FUNC(0x022DD764, u32, arg, owner);
    u32 function = owner->mVtable0x8->mSlot0x144.get();
    return gabi::tail_ptr<u32>(function, owner, arg);
}

VERIFY(0x022DD764, dispatchVtableSlot0x144_022DD764);
