#include "paintsplash.h"

struct Vtable02379DFC {
    u8 _pad0xB4[0xB4];
    gfn mSlot0xB4;
};

struct Mid02379DFC {
    u8 _pad0x24[0x24];
    gptr<Vtable02379DFC> mVtable0x24;
};

PAINTSPLASH_OFFSET(Vtable02379DFC, mSlot0xB4, 0xB4);
PAINTSPLASH_OFFSET(Mid02379DFC, mVtable0x24, 0x24);

static u32 dispatchVtableSlot_02379DFC(u8* owner, u32 arg)
{
    PAINTSPLASH_FUNC(0x02379DFC, u32, owner, arg);
    if (gabi::call<u32>(0x02414A40, owner + 0xA0u) == 0u) return 0u;
    Mid02379DFC* mid = gabi::call<Mid02379DFC*>(0x02414A40, owner + 0xA0u);
    u32 function = mid->mVtable0x24->mSlot0xB4.get();
    return gabi::call_ptr<u32>(function, mid, arg);
}

VERIFY(0x02379DFC, dispatchVtableSlot_02379DFC);
