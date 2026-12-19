#include "paintsplash.h"
#include "Class_0236D364.h"

static void releaseObjectField0x28_0236D364(Class_0236D364* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236D364, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0241413C, self->field_0x28.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236D364, releaseObjectField0x28_0236D364);
