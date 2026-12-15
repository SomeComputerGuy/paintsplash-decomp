#include "paintsplash.h"

struct Vtable02008290 {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
};

struct Self02008290 {
    gptr<Vtable02008290> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable02008290, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self02008290, mVtable0x0, 0x0);

static u32 dispatchSlot0x1CThen02008234_02008290(Self02008290* self)
{
    PAINTSPLASH_FUNC(0x02008290, u32, self);
    u32 function = self->mVtable0x0->mSlot0x1C.get();
    u32 result = gabi::call_ptr<u32>(function, self);
    return gabi::call<u32>(0x02008234, result);
}

VERIFY(0x02008290, dispatchSlot0x1CThen02008234_02008290);
