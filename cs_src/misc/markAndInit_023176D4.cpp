#include "paintsplash.h"
#include "Class_022692E4.h"

static void markAndInit_023176D4(Class_022692E4* self)
{
    PAINTSPLASH_FUNC(0x023176D4, void, self);
    self->field_0x9B8 = 1, self->field_0x9BC = 0;
    u32 result = gabi::call<u32>(0x02323844u, (u32)*gabi::at<be<u32>>(0x100B5EF0u & 0xFFFFFFFCu));
    self->field_0x9C0 = result;
}

VERIFY(0x023176D4, markAndInit_023176D4);
