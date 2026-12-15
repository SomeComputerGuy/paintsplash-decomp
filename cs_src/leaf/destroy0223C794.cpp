#include "paintsplash.h"

struct Object0223C794 {
    u8 _pad0x168[0x168];
    be<u32> mField0x168;
};

PAINTSPLASH_OFFSET(Object0223C794, mField0x168, 0x168);

static void destroy0223C794(Object0223C794* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0223C794, void, self, flags);
    if (self == nullptr) return;
    self->mField0x168 = 0x10028BC8u;
    gabi::call<void>(0x02242264u, gabi::load<u32>(gabi::ea(self) + 0x37Cu), 3u);
    gabi::call<void>(0x0223C1E4u, gabi::ea(self) + 0x388u, 2u);
    gabi::call<void>(0x022445DCu, gabi::ea(self) + 0x29Cu, 2u);
    gabi::call<void>(0x022445DCu, gabi::ea(self) + 0x268u, 2u);
    gabi::call<void>(0x022445DCu, gabi::ea(self) + 0x234u, 2u);
    gabi::call<void>(0x022445DCu, gabi::ea(self) + 0x200u, 2u);
    gabi::call<void>(0x023622F0u, self, 0u);
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x0223C794, destroy0223C794);
