#include "paintsplash.h"
#include "Class_0270DCBC.h"

static u32 getFieldByIndex_0270DCBC(Class_0270DCBC* self, s32 index)
{
    PAINTSPLASH_FUNC(0x0270DCBC, u32, self, index);
    if (index == 1) {
        return self->field_0x0;
    }
    if (index == 2) {
        return self->field_0x4;
    }
    if (index == 3) {
        return self->field_0x8;
    }
    return 0u;
}

VERIFY(0x0270DCBC, getFieldByIndex_0270DCBC);
