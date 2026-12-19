#include "paintsplash.h"
#include "Class_02271BEC.h"

static void init02271BEC(Class_02271BEC* self)
{
    PAINTSPLASH_FUNC(0x02271BEC, void, self);
    self->field_0x6 = 0, self->field_0x8 = 0xFF, self->field_0x5 = 1, self->field_0x0 = 0, self->field_0x7 = 0, self->field_0x9 = 0;
    u32 result = gabi::call<u32>(0x02413CF0, 1);
    self->field_0x4 = (result == 0) ? 1 : 0;
}

VERIFY(0x02271BEC, init02271BEC);
