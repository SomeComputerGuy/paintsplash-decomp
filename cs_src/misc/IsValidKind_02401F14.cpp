#include "paintsplash.h"
#include "Class_02401F14.h"

static u32 isValidKind_02401F14(Class_02401F14* self)
{
    PAINTSPLASH_FUNC(0x02401F14, u32, self);
    u32 kind = self->field_0x8.get();
    switch (kind) {
    case 5:
    case 7:
    case 11:
    case 13:
    case 14:
    case 15:
    case 16:
    case 22:
    case 28:
        return 1;
    default:
        return 0;
    }
}

VERIFY(0x02401F14, isValidKind_02401F14);
