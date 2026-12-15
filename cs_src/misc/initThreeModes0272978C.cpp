#include "paintsplash.h"

struct Obj0272978C {
    u8 _opaque;
};

static void initThreeModes0272978C(Obj0272978C* self)
{
    PAINTSPLASH_FUNC(0x0272978C, void, self);
    gabi::call<void>(0x02727608, self, 1u, 0u, 0u, 0u, 0u, 0u);
    gabi::call<void>(0x02727608, self, 2u, 0u, 0u, 0u, 0u, 0u);
    gabi::call<void>(0x02727608, self, 3u, 0u, 0u, 0u, 0u, 0u);
}

VERIFY(0x0272978C, initThreeModes0272978C);
