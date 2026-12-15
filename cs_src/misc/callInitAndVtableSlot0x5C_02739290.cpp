#include "paintsplash.h"

struct Vtable02739290 {
    u8 _pad0x5C[0x5C];
    gfn mFunc0x5C;
};

struct Object02739290 {
    u8 _pad0x28[0x28];
    gptr<Vtable02739290> mVtable0x28;
};

PAINTSPLASH_OFFSET(Vtable02739290, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object02739290, mVtable0x28, 0x28);

static u32 callInitAndVtableSlot0x5C_02739290(Object02739290* self)
{
    PAINTSPLASH_FUNC(0x02739290, u32, self);
    gabi::call<void>(0x0272CF38u, self);
    gabi::call_ptr<void>(self->mVtable0x28->mFunc0x5C.get(), self);
    return 0u;
}

VERIFY(0x02739290, callInitAndVtableSlot0x5C_02739290);
