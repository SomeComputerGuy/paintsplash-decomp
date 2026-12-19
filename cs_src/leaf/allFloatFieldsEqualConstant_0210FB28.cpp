#include "paintsplash.h"
#include "Class_0210FB28.h"
#include "g_globals.h"

static u32 allFloatFieldsEqualConstant_0210FB28(Class_0210FB28* self)
{
    PAINTSPLASH_FUNC(0x0210FB28, u32, self);
    f32 constant = g_100154C4.get();
    if (self->mFirst != constant || self->mSecond != constant || self->mThird != constant) return 0;
    return 1;
}

VERIFY(0x0210FB28, allFloatFieldsEqualConstant_0210FB28);
