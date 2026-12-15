#include "paintsplash.h"

struct Vtable0272697C {
    u8 _pad0x5C[0x5C];
    gfn mFunc0x5C;
};

struct Object0272697C {
    u8 _pad0x28[0x28];
    gptr<Vtable0272697C> mVtable0x28;
};

PAINTSPLASH_OFFSET(Vtable0272697C, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object0272697C, mVtable0x28, 0x28);

static u32 callInitAndVtableSlot0x5C_0272697C(Object0272697C* self)
{
    PAINTSPLASH_FUNC(0x0272697C, u32, self);
    gabi::call<void>(0x0272CF38u, self);
    gabi::call_ptr<void>(self->mVtable0x28->mFunc0x5C.get(), self);
    return 0u;
}

VERIFY(0x0272697C, callInitAndVtableSlot0x5C_0272697C);
