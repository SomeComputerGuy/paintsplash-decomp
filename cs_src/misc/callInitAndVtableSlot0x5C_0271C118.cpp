#include "paintsplash.h"

struct Vtable0271C118 {
    u8 _pad0x5C[0x5C];
    gfn mFunc0x5C;
};

struct Object0271C118 {
    u8 _pad0x28[0x28];
    gptr<Vtable0271C118> mVtable0x28;
};

PAINTSPLASH_OFFSET(Vtable0271C118, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object0271C118, mVtable0x28, 0x28);

static u32 callInitAndVtableSlot0x5C_0271C118(Object0271C118* self)
{
    PAINTSPLASH_FUNC(0x0271C118, u32, self);
    gabi::call<void>(0x0272CF38u, self);
    gabi::call_ptr<void>(self->mVtable0x28->mFunc0x5C.get(), self);
    return 0u;
}

VERIFY(0x0271C118, callInitAndVtableSlot0x5C_0271C118);
