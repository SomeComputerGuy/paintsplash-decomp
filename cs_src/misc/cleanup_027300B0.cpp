#include "paintsplash.h"

struct Obj027300B0 {
    u8 _pad0x0[1];
};

static u32 cleanup_027300B0(Obj027300B0* self)
{
    PAINTSPLASH_FUNC(0x027300B0, u32, self);
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x0272FF54, self);
    return 0;
}

VERIFY(0x027300B0, cleanup_027300B0);
