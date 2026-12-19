#include "paintsplash.h"
#include "Class_02389C60.h"

static void releaseObjectField0x28_02389C60(Class_02389C60* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02389C60, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0241413C, self->field_0x28.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02389C60, releaseObjectField0x28_02389C60);
