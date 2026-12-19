#include "paintsplash.h"
#include "Class_0214E45C.h"

static void callTargetIfField0x2ECNonZero_0214E45C(Class_0214E45C* self, u32 argR4, f32 argF1)
{
    PAINTSPLASH_FUNC(0x0214E45C, void, self, argR4, argF1);
    u32 field = self->field_0x2EC;
    if (field == 0u) return;
    gabi::call<void>(0x022642EC, field, argR4, argF1);
}

VERIFY(0x0214E45C, callTargetIfField0x2ECNonZero_0214E45C);
