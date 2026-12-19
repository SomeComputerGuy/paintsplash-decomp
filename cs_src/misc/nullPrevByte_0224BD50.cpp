#include "paintsplash.h"
#include "Class_0224BD50.h"

static void nullPrevByte_0224BD50(Class_0224BD50* self)
{
    PAINTSPLASH_FUNC(0x0224BD50, void, self);
    u32 end = (u32)self->field_0x0 + (u32)self->field_0x8;
    *gabi::at<be<u8>>(end - 1) = 0;
}

VERIFY(0x0224BD50, nullPrevByte_0224BD50);
