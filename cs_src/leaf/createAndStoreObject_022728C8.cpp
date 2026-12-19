#include "paintsplash.h"
#include "g_globals.h"

struct Inner022728C8 {
    u8 _pad0xEC[0xEC];
    be<u32> mCount0xEC;
};

struct Object022728C8 {
    gptr<Inner022728C8> mInner;
    be<u32> mField0x4;
    u8 _pad0xDC[0xD4];
    be<u32> mField0xDC;
};

PAINTSPLASH_OFFSET(Object022728C8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object022728C8, mField0xDC, 0xDC);
PAINTSPLASH_OFFSET(Inner022728C8, mCount0xEC, 0xEC);

static void createAndStoreObject_022728C8(Object022728C8* self)
{
    PAINTSPLASH_FUNC(0x022728C8, void, self);
    Inner022728C8* inner = self->mInner;
    if (inner) inner->mCount0xEC = inner->mCount0xEC.get() + 1u;
    if (self->mField0x4.get() == 0u) return;
    u32 created = gabi::call<u32>(0x02413DAC, 0x58u);
    if (created != 0u) created = gabi::call<u32>(0x02286BF4, created);
    self->mField0xDC = created;
    if (created == 0u) return;
    gabi::call<void>(0x02286D1C, created, 1u, 0u);
    gabi::call<void>(0x02286C58, self->mField0xDC.get(), g_1002ABC0.get());
    gabi::call<void>(0x02272894, self);
}

VERIFY(0x022728C8, createAndStoreObject_022728C8);
