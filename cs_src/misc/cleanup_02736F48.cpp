#include "paintsplash.h"

struct Obj02736F48 {
    u8 _pad0x0[1];
};

static u32 cleanup_02736F48(Obj02736F48* self)
{
    PAINTSPLASH_FUNC(0x02736F48, u32, self);
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x02736DCC, self);
    return 0;
}

VERIFY(0x02736F48, cleanup_02736F48);
