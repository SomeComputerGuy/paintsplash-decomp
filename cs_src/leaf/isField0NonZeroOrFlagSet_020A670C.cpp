#include "paintsplash.h"
#include "Class_020A670C.h"

static u32 isField0NonZeroOrFlagSet_020A670C(Class_020A670C* self)
{
    PAINTSPLASH_FUNC(0x020A670C, u32, self);
    if ((s32)self->field_0x0 != 0 || (self->field_0xC & 0x20000000u) != 0) return 1;
    return 0;
}

VERIFY(0x020A670C, isField0NonZeroOrFlagSet_020A670C);
