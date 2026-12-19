#include "paintsplash.h"
#include "Class_10038E44.h"

static void destroyObject_0233EAD4(Class_10038E44* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0233EAD4, void, self, flags);
    if (self == nullptr) {
        return;
    }
    u32 inner = self->field_0x4.get(); self->field_0x0 = 0x10038E44; gabi::call<void>(0x02414820, inner);
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0233EAD4, destroyObject_0233EAD4);
