#include "paintsplash.h"

struct Vtable02726260 {
    u8 _pad0x5C[0x5C];
    gfn mFunc0x5C;
};

struct Object02726260 {
    u8 _pad0x28[0x28];
    gptr<Vtable02726260> mVtable0x28;
};

PAINTSPLASH_OFFSET(Vtable02726260, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object02726260, mVtable0x28, 0x28);

static u32 callInitAndVtableSlot0x5C_02726260(Object02726260* self)
{
    PAINTSPLASH_FUNC(0x02726260, u32, self);
    gabi::call<void>(0x0272CF38u, self);
    gabi::call_ptr<void>(self->mVtable0x28->mFunc0x5C.get(), self);
    return 0u;
}

VERIFY(0x02726260, callInitAndVtableSlot0x5C_02726260);
