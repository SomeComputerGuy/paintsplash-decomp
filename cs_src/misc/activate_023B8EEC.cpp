#include "paintsplash.h"
#include "Class_1003F728.h"

static void activate023B8EEC(Class_1003F728* self, u32 param)
{
    PAINTSPLASH_FUNC(0x023B8EEC, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003F728;
    gabi::call<void>(0x0241413C, (u32)self->field_0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023B8EEC, activate023B8EEC);
