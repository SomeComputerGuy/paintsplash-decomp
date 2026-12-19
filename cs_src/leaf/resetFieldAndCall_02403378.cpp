#include "paintsplash.h"
#include "Class_02403378.h"

static u32 resetFieldAndCall_02403378(Class_02403378* self, u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02403378, u32, self, arg1, arg2);
    u32 oldField0x0 = self->field_0x0;
    self->field_0x0 = 0u;
    if (self->field_0x0 == 0) self->field_0x4 = oldField0x0;
    return gabi::call<u32>(0x024032D0, self, oldField0x0 + 0xCu, arg1, arg2);
}

VERIFY(0x02403378, resetFieldAndCall_02403378);
