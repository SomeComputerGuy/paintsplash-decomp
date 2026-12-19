#include "paintsplash.h"
#include "Class_022EAD2C.h"

static u32 checkFlagBytes_022EAD2C(Class_022EAD2C* self)
{
    PAINTSPLASH_FUNC(0x022EAD2C, u32, self);
    if (self->field_0xC22 != 0) {
        return 1;
    }
    if (self->field_0xC23 != 0) {
        return 1;
    }
    if (gabi::call<u32>(0x0225A624, self) != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x022EAD2C, checkFlagBytes_022EAD2C);
