#include "paintsplash.h"
#include "Class_0259D740.h"

static u32 initObjectAndMaybeCleanup_0259D740(Class_0259D740* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0259D740, u32, self, flags);
    if (self == nullptr) return 0;
    self->field_0x18 = 0x10086444u;
    gabi::call<u32>(0x025CBA18, (u8*)self + 0x10, 0u);
    u32 result = gabi::call<u32>(0x025CB5DC, self, 0u);
    if ((flags & 1u) != 0) return gabi::call<u32>(0x0241406C, self);
    return result;
}

VERIFY(0x0259D740, initObjectAndMaybeCleanup_0259D740);
