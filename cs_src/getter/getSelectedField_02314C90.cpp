#include "paintsplash.h"
#include "Class_10036FB4.h"

static u32 getSelectedField02314C90(Class_10036FB4* self)
{
    PAINTSPLASH_FUNC(0x02314C90, u32, self);
    if (self->field_0x9B8 == 0) {
        return self->field_0x9BC;
    }
    return self->field_0x9C0;
}

VERIFY(0x02314C90, getSelectedField02314C90);
