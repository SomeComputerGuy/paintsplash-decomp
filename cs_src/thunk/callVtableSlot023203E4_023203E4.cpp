#include "paintsplash.h"

struct CallVtableSlot023203E4Vtable {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
};

struct CallVtableSlot023203E4Owner {
    u8 _pad0x8[8];
    gptr<CallVtableSlot023203E4Vtable> mVtable0x8;
};

PAINTSPLASH_OFFSET(CallVtableSlot023203E4Owner, mVtable0x8, 8);
PAINTSPLASH_OFFSET(CallVtableSlot023203E4Vtable, mSlot0x1C, 0x1C);

static u32 callVtableSlot023203E4023203E4(u32 arg, CallVtableSlot023203E4Owner* owner)
{
    PAINTSPLASH_FUNC(0x023203E4, u32, arg, owner);
    u32 slot = owner->mVtable0x8->mSlot0x1C.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x023203E4, callVtableSlot023203E4023203E4);
