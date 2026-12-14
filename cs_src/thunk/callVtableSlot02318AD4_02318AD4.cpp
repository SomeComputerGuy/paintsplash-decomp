#include "paintsplash.h"

struct CallVtableSlot02318AD4Vtable {
    u8 _pad0x11C[0x11C];
    gfn mSlot0x11C;
};

struct CallVtableSlot02318AD4Owner {
    u8 _pad0x8[8];
    gptr<CallVtableSlot02318AD4Vtable> mVtable0x8;
};

PAINTSPLASH_OFFSET(CallVtableSlot02318AD4Owner, mVtable0x8, 8);
PAINTSPLASH_OFFSET(CallVtableSlot02318AD4Vtable, mSlot0x11C, 0x11C);

static u32 callVtableSlot02318AD402318AD4(u32 arg, CallVtableSlot02318AD4Owner* owner)
{
    PAINTSPLASH_FUNC(0x02318AD4, u32, arg, owner);
    u32 slot = owner->mVtable0x8->mSlot0x11C.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x02318AD4, callVtableSlot02318AD402318AD4);
