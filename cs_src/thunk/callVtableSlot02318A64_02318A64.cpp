#include "paintsplash.h"

struct CallVtableSlot02318A64Vtable {
    u8 _pad0x3C[0x3C];
    gfn mSlot0x3C;
};

struct CallVtableSlot02318A64Owner {
    u8 _pad0x8[8];
    gptr<CallVtableSlot02318A64Vtable> mVtable0x8;
};

PAINTSPLASH_OFFSET(CallVtableSlot02318A64Owner, mVtable0x8, 8);
PAINTSPLASH_OFFSET(CallVtableSlot02318A64Vtable, mSlot0x3C, 0x3C);

static u32 callVtableSlot02318A6402318A64(u32 arg, CallVtableSlot02318A64Owner* owner)
{
    PAINTSPLASH_FUNC(0x02318A64, u32, arg, owner);
    u32 slot = owner->mVtable0x8->mSlot0x3C.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x02318A64, callVtableSlot02318A6402318A64);
