#include "paintsplash.h"
#include "Class_0217C1B0.h"

static u32 checkFlagAndSet0217C1B0(Class_0217C1B0* self)
{
    PAINTSPLASH_FUNC(0x0217C1B0, u32, self);
    if (self->field_0x1 == 0) {
        return 0;
    }
    if (self->field_0x2 == 0) {
        if (self->field_0x261 == 0) {
            return 0;
        }
        if (gabi::call<u32>(0x0217B520, gabi::ea(self) + 0x260u) != 0) {
            self->field_0x2 = 1;
            return 1;
        }
        return 0;
    }
    return 1;
}

VERIFY(0x0217C1B0, checkFlagAndSet0217C1B0);
