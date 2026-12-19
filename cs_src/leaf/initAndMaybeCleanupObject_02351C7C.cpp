#include "paintsplash.h"
#include "Class_02351C7C.h"

static u32 initAndMaybeCleanupObject_02351C7C(Class_02351C7C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02351C7C, u32, self, flags);
    if (self == nullptr) return 0u;
    self->field_0xF8 = 0x100394B8u;
    u32 result = gabi::call<u32>(0x023519B8, self);
    if ((flags & 1u) == 0u) return result;
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x02351C7C, initAndMaybeCleanupObject_02351C7C);
