#include "paintsplash.h"

struct Self0259F31C {
    u8 _pad0x0[0xC];
    be<u32> mField0xC;
    u8 _pad0x10[8];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Self0259F31C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self0259F31C, mField0x18, 0x18);

static void initObject_0259F31C(Self0259F31C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0259F31C, void, self, arg);
    if (gabi::ea(self) == 0u) {
        return;
    }
    u32 obj1;
    self->mField0xC = 0x10086C70u, self->mField0x18 = 0x10086CE0u, obj1 = gabi::load<u32>(0x10165C7Cu);
    if (obj1 != 0u) {
        u32 fnObj = gabi::load<u32>(obj1 + 0x10u);
        u32 fn = gabi::load<u32>(fnObj + 0xCu);
        gabi::call_ptr<void>(fn, obj1, 3u);
    }
    u32 obj2 = gabi::load<u32>(0x10165C80u);
    if (obj2 != 0u) {
        u32 fnObj = gabi::load<u32>(obj2 + 0x10u);
        u32 fn = gabi::load<u32>(fnObj + 0xCu);
        gabi::call_ptr<void>(fn, obj2, 3u);
    }
    gabi::call<void>(0x0259D740u, self, 0u);
    if ((arg & 1u) != 0u) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x0259F31C, initObject_0259F31C);
