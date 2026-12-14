#include "paintsplash.h"

struct CallVtableSlot02318AF0Vtable {
    u8 _pad0x154[0x154];
    gfn mSlot0x154;
};

struct CallVtableSlot02318AF0Owner {
    u8 _pad0x8[8];
    gptr<CallVtableSlot02318AF0Vtable> mVtable0x8;
};

PAINTSPLASH_OFFSET(CallVtableSlot02318AF0Owner, mVtable0x8, 8);
PAINTSPLASH_OFFSET(CallVtableSlot02318AF0Vtable, mSlot0x154, 0x154);

static u32 callVtableSlot02318AF002318AF0(u32 arg, CallVtableSlot02318AF0Owner* owner)
{
    PAINTSPLASH_FUNC(0x02318AF0, u32, arg, owner);
    u32 slot = owner->mVtable0x8->mSlot0x154.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x02318AF0, callVtableSlot02318AF002318AF0);
