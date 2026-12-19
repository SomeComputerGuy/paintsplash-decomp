#include "paintsplash.h"
#include "Class_0236C324.h"

static void releaseObjectField0x28_0236C324(Class_0236C324* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236C324, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0241413C, self->field_0x28.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236C324, releaseObjectField0x28_0236C324);
