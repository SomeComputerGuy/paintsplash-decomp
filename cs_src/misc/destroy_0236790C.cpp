#include "paintsplash.h"
#include "Class_10039CF4.h"

static void destroy0236790C(Class_10039CF4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236790C, void, self, flags);
    if (!self)
        return;
    self->field_0x1C = 0x10039CF4u;
    gabi::call<void>(0x0241413C, self->field_0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236790C, destroy0236790C);
