#include "paintsplash.h"

struct CallVtableSlot02318A9CVtable {
    u8 _pad0xAC[0xAC];
    gfn mSlot0xAC;
};

struct CallVtableSlot02318A9COwner {
    u8 _pad0x8[8];
    gptr<CallVtableSlot02318A9CVtable> mVtable0x8;
};

PAINTSPLASH_OFFSET(CallVtableSlot02318A9COwner, mVtable0x8, 8);
PAINTSPLASH_OFFSET(CallVtableSlot02318A9CVtable, mSlot0xAC, 0xAC);

static u32 callVtableSlot02318A9C02318A9C(u32 arg, CallVtableSlot02318A9COwner* owner)
{
    PAINTSPLASH_FUNC(0x02318A9C, u32, arg, owner);
    u32 slot = owner->mVtable0x8->mSlot0xAC.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x02318A9C, callVtableSlot02318A9C02318A9C);
