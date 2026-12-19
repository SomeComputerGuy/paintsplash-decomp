#include "paintsplash.h"
#include "Class_025A08B0.h"

static void callTargetIfObjectAndOddFlag_025A08B0(Class_025A08B0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025A08B0, void, self, flags);
    if (!self) return;
    u32 field = self->field_0x20;
    (void)field;
    self->mGlobalAddress0xC = 0x10087248u;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025A08B0, callTargetIfObjectAndOddFlag_025A08B0);
