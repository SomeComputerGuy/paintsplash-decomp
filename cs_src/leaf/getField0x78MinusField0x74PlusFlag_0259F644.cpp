#include "paintsplash.h"
#include "Class_0259F958.h"

static u32 getField0x78MinusField0x74PlusFlag_0259F644(Class_0259F958* self)
{
    PAINTSPLASH_FUNC(0x0259F644, u32, self);
    u32 upper = self->mIndex0x78, lower = self->field_0x74;
    u32 difference = upper - lower;
    if ((s32)upper < (s32)lower) {
        return difference + 0x4000u;
    }
    return difference;
}

VERIFY(0x0259F644, getField0x78MinusField0x74PlusFlag_0259F644);
