#include "paintsplash.h"
#include "Class_02372080.h"

static void destroyPair02372080(Class_02372080* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02372080, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x0241413C, self->field_0x30.get());
    gabi::call<void>(0x0241413C, self->field_0x2C.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02372080, destroyPair02372080);
