#include "paintsplash.h"

struct Vtable02715488 {
    u8 _pad0x5C[0x5C];
    gfn mFunc0x5C;
};

struct Object02715488 {
    u8 _pad0x28[0x28];
    gptr<Vtable02715488> mVtable0x28;
};

PAINTSPLASH_OFFSET(Vtable02715488, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object02715488, mVtable0x28, 0x28);

static u32 callInitAndVtableSlot0x5C_02715488(Object02715488* self)
{
    PAINTSPLASH_FUNC(0x02715488, u32, self);
    gabi::call<void>(0x0272CF38u, self);
    gabi::call_ptr<void>(self->mVtable0x28->mFunc0x5C.get(), self);
    return 0u;
}

VERIFY(0x02715488, callInitAndVtableSlot0x5C_02715488);
