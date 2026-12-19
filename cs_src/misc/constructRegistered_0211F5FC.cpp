#include "paintsplash.h"
#include "Class_0211F5FC.h"

static void constructRegistered_0211F5FC(Class_0211F5FC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0211F5FC, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVTable0x4 = 0x100163F0u, self->field_0xC = 0x10016430u;
    gabi::call<void>(0x0211F5E8u, self);
    gabi::call<void>(0x021302B0u, gabi::ea(self) + 8u, 0u);
    gabi::call<void>(0x02130E3Cu, self, 0u);
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x0211F5FC, constructRegistered_0211F5FC);
