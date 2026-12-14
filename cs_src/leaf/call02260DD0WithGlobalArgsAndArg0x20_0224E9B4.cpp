#include "paintsplash.h"

struct Obj0224E9B4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj0224E9B4, mField0x4, 0x4);

static void call02260DD0WithGlobalArgsAndArg0x20_0224E9B4(Obj0224E9B4* self)
{
    PAINTSPLASH_FUNC(0x0224E9B4, void, self);
    gabi::call<void>(0x02260DD0, self->mField0x4.get(), 0x10029C54u, 0x10029C68u, 0u, 0x20u);
}

VERIFY(0x0224E9B4, call02260DD0WithGlobalArgsAndArg0x20_0224E9B4);
