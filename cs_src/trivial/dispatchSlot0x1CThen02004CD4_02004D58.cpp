#include "paintsplash.h"

struct Vtable02004D58 {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
};

struct Self02004D58 {
    gptr<Vtable02004D58> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable02004D58, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self02004D58, mVtable0x0, 0x0);

static u32 dispatchSlot0x1CThen02004CD4_02004D58(Self02004D58* self)
{
    PAINTSPLASH_FUNC(0x02004D58, u32, self);
    u32 function = self->mVtable0x0->mSlot0x1C.get();
    u32 result = gabi::call_ptr<u32>(function, self);
    return gabi::call<u32>(0x02004CD4, result);
}

VERIFY(0x02004D58, dispatchSlot0x1CThen02004CD4_02004D58);
