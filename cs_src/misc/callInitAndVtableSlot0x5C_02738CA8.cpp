#include "paintsplash.h"

struct Vtable02738CA8 {
    u8 _pad0x5C[0x5C];
    gfn mFunc0x5C;
};

struct Object02738CA8 {
    u8 _pad0x28[0x28];
    gptr<Vtable02738CA8> mVtable0x28;
};

PAINTSPLASH_OFFSET(Vtable02738CA8, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object02738CA8, mVtable0x28, 0x28);

static u32 callInitAndVtableSlot0x5C_02738CA8(Object02738CA8* self)
{
    PAINTSPLASH_FUNC(0x02738CA8, u32, self);
    gabi::call<void>(0x0272CF38u, self);
    gabi::call_ptr<void>(self->mVtable0x28->mFunc0x5C.get(), self);
    return 0u;
}

VERIFY(0x02738CA8, callInitAndVtableSlot0x5C_02738CA8);
