#include "paintsplash.h"
#include "Class_022C3CD8.h"

static void setBits0x97CByFlag_022C3CD8(Class_022C3CD8* self, u32 mask, u32 flag)
{
    PAINTSPLASH_FUNC(0x022C3CD8, void, self, mask, flag);
    if (flag != 0) self->field_0x97C |= mask;
    else self->field_0x97C &= ~mask;
}

VERIFY(0x022C3CD8, setBits0x97CByFlag_022C3CD8);
