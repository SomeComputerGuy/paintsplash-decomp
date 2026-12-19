#include "paintsplash.h"
#include "Class_1003EC70.h"

static void activate0239D0C4(Class_1003EC70* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0239D0C4, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003EC70;
    gabi::call<void>(0x0241413C, (u32)self->field_0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0239D0C4, activate0239D0C4);
