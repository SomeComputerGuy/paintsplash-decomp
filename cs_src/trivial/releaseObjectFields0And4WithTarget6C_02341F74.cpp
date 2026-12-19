#include "paintsplash.h"
#include "Class_02341F74.h"

static void releaseObjectFields0And4WithTarget6C_02341F74(Class_02341F74* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02341F74, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0241406C, self->field_0x0.get());
    gabi::call<void>(0x0241406C, self->field_0x4.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02341F74, releaseObjectFields0And4WithTarget6C_02341F74);
