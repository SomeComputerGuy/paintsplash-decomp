#include "paintsplash.h"
#include "Class_023BD33C.h"

static void destroyObject2_023BD33C(Class_023BD33C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BD33C, void, self, flags);
    if (self == nullptr) return;
    if (self != nullptr) gabi::call<void>(0x0236375Cu, (u32)self->field_0x2C, 3u);
    if (self != nullptr) gabi::call<void>(0x023BD0E4u, (u32)self->field_0x28, 3u);
    if (self != nullptr) gabi::call<void>(0x024140A0u, (u32)self->field_0xC);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x023BD33C, destroyObject2_023BD33C);
