#include "paintsplash.h"
#include "Class_10036FB4.h"

static u32 getFieldIfFlagClear023159DC(Class_10036FB4* self)
{
    PAINTSPLASH_FUNC(0x023159DC, u32, self);
    if (self->field_0x9B8 != 0) {
        return 0;
    }
    return self->field_0x9BC;
}

VERIFY(0x023159DC, getFieldIfFlagClear023159DC);
