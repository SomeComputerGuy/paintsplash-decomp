#include "paintsplash.h"

struct CallVtableSlot02318AB8Vtable {
    u8 _pad0xE4[0xE4];
    gfn mSlot0xE4;
};

struct CallVtableSlot02318AB8Owner {
    u8 _pad0x8[8];
    gptr<CallVtableSlot02318AB8Vtable> mVtable0x8;
};

PAINTSPLASH_OFFSET(CallVtableSlot02318AB8Owner, mVtable0x8, 8);
PAINTSPLASH_OFFSET(CallVtableSlot02318AB8Vtable, mSlot0xE4, 0xE4);

static u32 callVtableSlot02318AB802318AB8(u32 arg, CallVtableSlot02318AB8Owner* owner)
{
    PAINTSPLASH_FUNC(0x02318AB8, u32, arg, owner);
    u32 slot = owner->mVtable0x8->mSlot0xE4.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x02318AB8, callVtableSlot02318AB802318AB8);
