#include "paintsplash.h"
#include "Class_0236F92C.h"

static void releaseObjectField0x28_0236F92C(Class_0236F92C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236F92C, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0241413C, self->field_0x28.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236F92C, releaseObjectField0x28_0236F92C);
