#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0237869C);

struct Local0237869C {
    u8 _bytes[0x28];
};

static void initLocalObject_0237869C(Object0237869C* self)
{
    PAINTSPLASH_FUNC(0x0237869C, void, self);
    gabi::FrameLocal<Local0237869C> local(8u & ~3u);
    gabi::call<void>(0x023BE4DCu, local.get());
    gabi::call<void>(0x0237860Cu, self, local.get());
    gabi::call<void>(0x023BE578u, local.get(), 2u);
}

VERIFY(0x0237869C, initLocalObject_0237869C);
