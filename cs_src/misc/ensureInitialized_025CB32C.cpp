#include "paintsplash.h"
#include "Class_025CB32C.h"

static u32 ensureInitialized025CB32C(Class_025CB32C* self)
{
    PAINTSPLASH_FUNC(0x025CB32C, u32, self);
    if (self->field_0x4 == 0) {
        return 0;
    }
    gabi::call<void>(0x025C8434, self);
    return 1;
}

VERIFY(0x025CB32C, ensureInitialized025CB32C);
