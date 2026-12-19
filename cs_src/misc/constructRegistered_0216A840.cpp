#include "paintsplash.h"
#include "Class_0216A840.h"

static void constructRegistered_0216A840(Class_0216A840* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0216A840, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVTable0x4 = 0x1001C170u, self->field_0xC = 0x1001C1B8u;
    gabi::call<void>(0x0216A784u, self);
    gabi::call<void>(0x021302B0u, gabi::ea(self) + 8u, 0u);
    gabi::call<void>(0x02130E3Cu, self, 0u);
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x0216A840, constructRegistered_0216A840);
