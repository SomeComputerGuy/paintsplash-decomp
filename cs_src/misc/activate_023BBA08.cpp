#include "paintsplash.h"
#include "Class_023BBA08.h"

static void activate023BBA08(Class_023BBA08* self, u32 param)
{
    PAINTSPLASH_FUNC(0x023BBA08, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003FCA8;
    gabi::call<void>(0x0241413C, (u32)self->field_0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023BBA08, activate023BBA08);
