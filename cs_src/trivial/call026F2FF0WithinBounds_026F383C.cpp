#include "paintsplash.h"
#include "Class_026F383C.h"

static void call026F2FF0WithinBounds_026F383C(Class_026F383C* self, u32 lowerBound, u32 upperBound)
{
    PAINTSPLASH_FUNC(0x026F383C, void, self, lowerBound, upperBound);
    if (self->field_0x24 == 0) return;
    if (lowerBound > self->field_0x198) return;
    if (self->field_0x198 > upperBound) return;
    gabi::call<void>(0x026F2FF0, self);
}

VERIFY(0x026F383C, call026F2FF0WithinBounds_026F383C);
