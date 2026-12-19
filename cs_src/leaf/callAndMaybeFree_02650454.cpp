#include "paintsplash.h"
#include "Class_02650454.h"

static void callAndMaybeFree_02650454(Class_02650454* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02650454, void, self, flags);
    if (self == nullptr)
        return;
    gabi::call<void>(0x0263AD9C, self->field_0x0.get(), 3u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02650454, callAndMaybeFree_02650454);
