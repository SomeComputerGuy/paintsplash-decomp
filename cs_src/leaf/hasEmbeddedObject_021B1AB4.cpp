#include "paintsplash.h"
#include "Class_021B1AB4.h"

static u32 hasEmbeddedObject_021B1AB4(Class_021B1AB4* self)
{
    PAINTSPLASH_FUNC(0x021B1AB4, u32, self);
    if (self->field_0x3B1 == 0) {
        return 0u;
    }
    u32 converted = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x3450u);
    return converted != 0 ? 1u : 0u;
}

VERIFY(0x021B1AB4, hasEmbeddedObject_021B1AB4);
