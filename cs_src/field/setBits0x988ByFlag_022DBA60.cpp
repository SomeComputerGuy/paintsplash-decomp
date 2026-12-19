#include "paintsplash.h"
#include "Class_022DBA60.h"

static void setBits0x988ByFlag_022DBA60(Class_022DBA60* self, u32 mask, u32 flag)
{
    PAINTSPLASH_FUNC(0x022DBA60, void, self, mask, flag);
    if (flag != 0) self->field_0x988 |= mask;
    else self->field_0x988 &= ~mask;
}

VERIFY(0x022DBA60, setBits0x988ByFlag_022DBA60);
