#include "paintsplash.h"
#include "Class_1003E20C.h"

static void activate02399104(Class_1003E20C* self, u32 param)
{
    PAINTSPLASH_FUNC(0x02399104, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003E20C;
    gabi::call<void>(0x0241413C, (u32)self->field_0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02399104, activate02399104);
