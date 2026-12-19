#include "paintsplash.h"
#include "Class_0243E230.h"

static void destroyIfPresent_0243E230(Class_0243E230* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0243E230, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x024140A0, (u32)self->field_0x28);
        if ((flags & 1u) != 0u) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0243E230, destroyIfPresent_0243E230);
