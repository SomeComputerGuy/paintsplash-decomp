#include "paintsplash.h"
#include "Class_022A4C80.h"

static u32 getField0xCIfArgZeroElseZero_022A4C80(Class_022A4C80* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x022A4C80, u32, self, flag);
    if (flag != 0u) return 0u;
    return self->field_0xC;
}

VERIFY(0x022A4C80, getField0xCIfArgZeroElseZero_022A4C80);
