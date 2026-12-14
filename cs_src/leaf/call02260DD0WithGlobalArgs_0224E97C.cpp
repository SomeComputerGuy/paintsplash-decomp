#include "paintsplash.h"

struct Obj0224E97C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj0224E97C, mField0x4, 0x4);

static void call02260DD0WithGlobalArgs_0224E97C(Obj0224E97C* self)
{
    PAINTSPLASH_FUNC(0x0224E97C, void, self);
    gabi::call<void>(0x02260DD0, self->mField0x4.get(), 0x10029C38u, 0x10029C2Cu, 0u, 0u);
}

VERIFY(0x0224E97C, call02260DD0WithGlobalArgs_0224E97C);
