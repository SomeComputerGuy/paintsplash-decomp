#include "paintsplash.h"
#include "Class_1003D248.h"

static void activate0238BDEC(Class_1003D248* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0238BDEC, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003D248;
    gabi::call<void>(0x0241413C, (u32)self->field_0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0238BDEC, activate0238BDEC);
