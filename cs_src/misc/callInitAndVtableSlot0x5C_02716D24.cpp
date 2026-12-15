#include "paintsplash.h"

struct Vtable02716D24 {
    u8 _pad0x5C[0x5C];
    gfn mFunc0x5C;
};

struct Object02716D24 {
    u8 _pad0x28[0x28];
    gptr<Vtable02716D24> mVtable0x28;
};

PAINTSPLASH_OFFSET(Vtable02716D24, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object02716D24, mVtable0x28, 0x28);

static u32 callInitAndVtableSlot0x5C_02716D24(Object02716D24* self)
{
    PAINTSPLASH_FUNC(0x02716D24, u32, self);
    gabi::call<void>(0x0272CF38u, self);
    gabi::call_ptr<void>(self->mVtable0x28->mFunc0x5C.get(), self);
    return 0u;
}

VERIFY(0x02716D24, callInitAndVtableSlot0x5C_02716D24);
