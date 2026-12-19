#include "paintsplash.h"
#include "Class_02388B3C.h"

static void releaseObjectField0x2C_02388B3C(Class_02388B3C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02388B3C, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0241406C, self->field_0x2C.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02388B3C, releaseObjectField0x2C_02388B3C);
