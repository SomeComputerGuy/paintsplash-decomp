#include "paintsplash.h"

struct Vtable02717230 {
    u8 _pad0x5C[0x5C];
    gfn mFunc0x5C;
};

struct Object02717230 {
    u8 _pad0x28[0x28];
    gptr<Vtable02717230> mVtable0x28;
};

PAINTSPLASH_OFFSET(Vtable02717230, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object02717230, mVtable0x28, 0x28);

static u32 callInitAndVtableSlot0x5C_02717230(Object02717230* self)
{
    PAINTSPLASH_FUNC(0x02717230, u32, self);
    gabi::call<void>(0x0272CF38u, self);
    gabi::call_ptr<void>(self->mVtable0x28->mFunc0x5C.get(), self);
    return 0u;
}

VERIFY(0x02717230, callInitAndVtableSlot0x5C_02717230);
