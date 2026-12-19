#include "paintsplash.h"
#include "Class_10044E4C.h"

static s32 clampedShiftedField_0241A0F8(Class_10044E4C* self)
{
    PAINTSPLASH_FUNC(0x0241A0F8, s32, self);
    s32 result = ((s32)(self->field_0x14C + 1u) >> 1) - 5;
    return result & ~(result >> 31);
}

VERIFY(0x0241A0F8, clampedShiftedField_0241A0F8);
