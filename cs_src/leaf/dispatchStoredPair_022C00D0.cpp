#include "paintsplash.h"
#include "g_globals.h"

struct Object022C00D0 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
    be<u32> mField0x54;
};

struct Pair022C00D0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(Object022C00D0, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object022C00D0, mField0x54, 0x54);

static void dispatchStoredPair_022C00D0(Object022C00D0* self)
{
    PAINTSPLASH_FUNC(0x022C00D0, void, self);
    if (gabi::call<u32>(0x022C0094u, self) == 0u) return;
    gabi::FrameLocal<Pair022C00D0> local(8u);
    for (u32 offset : {0u, 4u}) gabi::store<u32>(local.a + offset, gabi::load<u32>(gabi::ea(self) + 0x50u + offset));
    gabi::call<void>(0x0211CB34u, g_100B5F3C.get(), local.a, 1u);
}

VERIFY(0x022C00D0, dispatchStoredPair_022C00D0);
