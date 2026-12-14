#include "paintsplash.h"

struct Vtable022C83FC {
    u8 _pad0x114[276];
    gfn mSlot0x114;
};

struct Owner022C83FC {
    u8 _pad0x8[8];
    gptr<Vtable022C83FC> mField0x8;
};

PAINTSPLASH_OFFSET(Owner022C83FC, mField0x8, 8);
PAINTSPLASH_OFFSET(Vtable022C83FC, mSlot0x114, 276);

static u32 callVtableSlot0x114_022C83FC(u32 arg, Owner022C83FC* owner)
{
    PAINTSPLASH_FUNC(0x022C83FC, u32, arg, owner);
    u32 slot = owner->mField0x8->mSlot0x114.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x022C83FC, callVtableSlot0x114_022C83FC);
