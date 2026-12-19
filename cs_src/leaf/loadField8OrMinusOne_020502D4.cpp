#include "paintsplash.h"
#include "Class_020502D4.h"

static u32 loadField8OrMinusOne020502D4(Class_020502D4* self)
{
    PAINTSPLASH_FUNC(0x020502D4, u32, self);
    u32 target = self->field_0x30;
    if (target == 0u) return 0xFFFFFFFFu;
    return gabi::load<u32>(target + 8u);
}

VERIFY(0x020502D4, loadField8OrMinusOne020502D4);
