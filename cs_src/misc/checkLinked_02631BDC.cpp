#include "paintsplash.h"
#include "Class_02631BDC.h"

static u32 checkLinked02631BDC(Class_02631BDC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02631BDC, u32, self, argument);
    if ((s32)gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x10u) == 0)
        return 0;
    u32 field = self->field_0x0;
    if ((s32)field == 0)
        return 0;
    u32 inner = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x10u);
    return gabi::call<u32>(0x0262D918, field, inner, argument);
}

VERIFY(0x02631BDC, checkLinked02631BDC);
