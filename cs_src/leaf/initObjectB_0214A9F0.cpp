#include "paintsplash.h"

struct Object0214A9F0 {
    u8 _opaque;
};

static u32 initObjectB_0214A9F0(Object0214A9F0* self)
{
    PAINTSPLASH_FUNC(0x0214A9F0, u32, self);
    gabi::call<void>(0x021302F0, self);
    return gabi::call<u32>(0x02145A90, self, 0x1001A040u);
}

VERIFY(0x0214A9F0, initObjectB_0214A9F0);
