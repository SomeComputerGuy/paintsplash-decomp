#include "paintsplash.h"
#include "Class_0271A94C.h"

static u32 clearStateAndZero_0271A94C(Class_0271A94C* self)
{
    PAINTSPLASH_FUNC(0x0271A94C, u32, self);
    self->field_0x942 = 0, self->field_0x948 = 0, self->field_0x940 = 0, self->field_0x943 = 0, self->field_0x944 = 0, self->field_0x30 = 0, self->field_0x941 = 0, self->field_0x94C = 0;
    return gabi::call<u32>(0x0274DF3C, gabi::ea(self) + 0x34, 0x243u);
}

VERIFY(0x0271A94C, clearStateAndZero_0271A94C);
