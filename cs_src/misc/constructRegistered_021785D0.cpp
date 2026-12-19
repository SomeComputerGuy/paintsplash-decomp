#include "paintsplash.h"
#include "Class_021785D0.h"

static void constructRegistered_021785D0(Class_021785D0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021785D0, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVTable0x4 = 0x1001CF0Cu, self->field_0xC = 0x1001CF54u;
    gabi::call<void>(0x02178524u, self);
    gabi::call<void>(0x021302B0u, gabi::ea(self) + 8u, 0u);
    gabi::call<void>(0x02130E3Cu, self, 0u);
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x021785D0, constructRegistered_021785D0);
