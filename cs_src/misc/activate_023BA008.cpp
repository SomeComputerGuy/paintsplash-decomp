#include "paintsplash.h"
#include "Class_1003F910.h"

static void activate023BA008(Class_1003F910* self, u32 param)
{
    PAINTSPLASH_FUNC(0x023BA008, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003F910;
    gabi::call<void>(0x0241413C, (u32)self->field_0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023BA008, activate023BA008);
