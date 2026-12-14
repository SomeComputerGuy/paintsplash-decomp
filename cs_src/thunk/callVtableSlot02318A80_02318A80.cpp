#include "paintsplash.h"

struct CallVtableSlot02318A80Vtable {
    u8 _pad0x74[0x74];
    gfn mSlot0x74;
};

struct CallVtableSlot02318A80Owner {
    u8 _pad0x8[8];
    gptr<CallVtableSlot02318A80Vtable> mVtable0x8;
};

PAINTSPLASH_OFFSET(CallVtableSlot02318A80Owner, mVtable0x8, 8);
PAINTSPLASH_OFFSET(CallVtableSlot02318A80Vtable, mSlot0x74, 0x74);

static u32 callVtableSlot02318A8002318A80(u32 arg, CallVtableSlot02318A80Owner* owner)
{
    PAINTSPLASH_FUNC(0x02318A80, u32, arg, owner);
    u32 slot = owner->mVtable0x8->mSlot0x74.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x02318A80, callVtableSlot02318A8002318A80);
