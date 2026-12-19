#include "paintsplash.h"
#include "Class_021F0E78.h"

static u32 lookupTableEntry_021F0E78(Class_021F0E78* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021F0E78, u32, self, index);
    if ((s32)index < 3) {
        u32 entry = gabi::load<u32>(self->field_0x0 + index * 4u + 0x3Cu);
        if (entry != 0) return gabi::call<u32>(0x021F0E24, entry);
    }
    return 0;
}

VERIFY(0x021F0E78, lookupTableEntry_021F0E78);
