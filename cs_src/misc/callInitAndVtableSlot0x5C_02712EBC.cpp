#include "paintsplash.h"

struct Vtable02712EBC {
    u8 _pad0x5C[0x5C];
    gfn mFunc0x5C;
};

struct Object02712EBC {
    u8 _pad0x28[0x28];
    gptr<Vtable02712EBC> mVtable0x28;
};

PAINTSPLASH_OFFSET(Vtable02712EBC, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object02712EBC, mVtable0x28, 0x28);

static u32 callInitAndVtableSlot0x5C_02712EBC(Object02712EBC* self)
{
    PAINTSPLASH_FUNC(0x02712EBC, u32, self);
    gabi::call<void>(0x0272CF38u, self);
    gabi::call_ptr<void>(self->mVtable0x28->mFunc0x5C.get(), self);
    return 0u;
}

VERIFY(0x02712EBC, callInitAndVtableSlot0x5C_02712EBC);
