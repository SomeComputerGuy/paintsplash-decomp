#include "paintsplash.h"

struct Vtable0265448C {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Self0265448C {
    gptr<Vtable0265448C> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable0265448C, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Self0265448C, mVtable0x0, 0x0);

static void callVirtual0x34_0265448C(Self0265448C* self, u32 argumentR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x0265448C, void, self, argumentR4, argumentR5);
    u32 result = gabi::call_ptr<u32>(self->mVtable0x0->mFunc0x34, self, argumentR4, argumentR5);
    gabi::call<void>(0x02671048, result, 0x10094954u, argumentR4, argumentR5);
}

VERIFY(0x0265448C, callVirtual0x34_0265448C);
