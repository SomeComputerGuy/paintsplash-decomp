#include "paintsplash.h"
#include "g_globals.h"

struct Register022C3B3C {
    u8 _opaque;
};

static void registerAndEnable_022C3B3C(Register022C3B3C* self)
{
    PAINTSPLASH_FUNC(0x022C3B3C, void, self);
    u32 registered = gabi::call<u32>(0x022C1220, g_100B4EF4.get(), 1u);
    gabi::call<void>(0x02260694, self, registered, 0u);
    gabi::call<void>(0x0225D560, self, 1u, 1u, 1u);
}

VERIFY(0x022C3B3C, registerAndEnable_022C3B3C);
