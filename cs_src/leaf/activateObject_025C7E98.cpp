#include "paintsplash.h"
#include "g_globals.h"

struct Inner025C7E98 {
    be<u32> mField0x0;
};

struct Self025C7E98 {
    be<u32> mOwner0x0;
    Inner025C7E98 mInner0x4;
    u8 _pad0x8[0x20];
    be<u32> mField0x28;
    be<f32> mField0x2C;
    u8 _pad0x30[0x10];
    be<u32> mField0x40;
    be<u8> mFlag0x44;
};

PAINTSPLASH_OFFSET(Self025C7E98, mOwner0x0, 0x0);
PAINTSPLASH_OFFSET(Self025C7E98, mInner0x4, 0x4);
PAINTSPLASH_OFFSET(Self025C7E98, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self025C7E98, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Self025C7E98, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Self025C7E98, mFlag0x44, 0x44);

static void activateObject_025C7E98(Self025C7E98* self)
{
    PAINTSPLASH_FUNC(0x025C7E98, void, self);
    if (self->mFlag0x44 != 0u) {
        return;
    }
    u32 owner = self->mOwner0x0;
    u32 firstResult = gabi::call<u32>(0x026EBFE0, &self->mInner0x4, gabi::load<u32>(owner + 4u));
    owner = self->mOwner0x0;
    u32 innerObject = gabi::load<u32>(owner + 0x22Cu);
    u32 target = gabi::load<u32>(gabi::load<u32>(innerObject) + 0x1Cu);
    u32 dispatchResult = gabi::call_ptr<u32>(target, innerObject, firstResult, 4u);
    self->mField0x40 = dispatchResult, owner = self->mOwner0x0;
    gabi::call<void>(0x026EC034, &self->mInner0x4, gabi::load<u32>(owner + 4u), dispatchResult, firstResult);
    self->mField0x28 = 0x20u, self->mField0x2C = g_1008801C.get();
    gabi::call<void>(0x026EC1AC, &self->mInner0x4, 0u);
    self->mFlag0x44 = 1u;
}

VERIFY(0x025C7E98, activateObject_025C7E98);
