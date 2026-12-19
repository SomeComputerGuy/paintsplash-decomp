#include "paintsplash.h"
#include "Class_023920D4.h"

static void activate023920D4(Class_023920D4* self, u32 param)
{
    PAINTSPLASH_FUNC(0x023920D4, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003DF88;
    gabi::call<void>(0x0241413C, (u32)self->field_0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023920D4, activate023920D4);
