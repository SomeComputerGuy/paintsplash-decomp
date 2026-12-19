#include "paintsplash.h"
#include "Class_100217F8.h"

static u32 resolveFieldValue_021C7428(Class_100217F8* self)
{
    PAINTSPLASH_FUNC(0x021C7428, u32, self);
    u32 resolved = gabi::call<u32>(0x021C7320, self);
    if (resolved != 0u) {
        u32 field = self->field_0x98;
        if (field != 0u) {
            return gabi::call<u32>(0x021C8A00, field);
        }
    }
    return 1u;
}

VERIFY(0x021C7428, resolveFieldValue_021C7428);
