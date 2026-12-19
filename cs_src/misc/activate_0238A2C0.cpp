#include "paintsplash.h"
#include "Class_1003CEB8.h"

static void activate0238A2C0(Class_1003CEB8* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0238A2C0, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003CEB8;
    gabi::call<void>(0x0241413C, (u32)self->field_0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0238A2C0, activate0238A2C0);
