#include "paintsplash.h"
#include "Class_023390CC.h"

static void destroyInstance023390CC(Class_023390CC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023390CC, void, self, flags);
    if (self == nullptr)
        return;
    gabi::call<void>(0x0274616C, self->field_0x4.get(), 0xFFFFFFFFu, 0x6Cu, 0x023391C0u, 1u, 0u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023390CC, destroyInstance023390CC);
