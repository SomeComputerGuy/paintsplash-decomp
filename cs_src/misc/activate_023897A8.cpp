#include "paintsplash.h"
#include "Class_023897A8.h"

static void activate023897A8(Class_023897A8* self, u32 param)
{
    PAINTSPLASH_FUNC(0x023897A8, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003CD0C;
    gabi::call<void>(0x0241413C, (u32)self->field_0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023897A8, activate023897A8);
