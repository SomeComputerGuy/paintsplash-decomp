#include "paintsplash.h"
#include "Class_02158DD0.h"

static void constructRegistered_02158DD0(Class_02158DD0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02158DD0, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVTable0x4 = 0x1001B230u, self->field_0xC = 0x1001B278u;
    gabi::call<void>(0x02158D28u, self);
    gabi::call<void>(0x021302B0u, gabi::ea(self) + 8u, 0u);
    gabi::call<void>(0x02130E3Cu, self, 0u);
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x02158DD0, constructRegistered_02158DD0);
