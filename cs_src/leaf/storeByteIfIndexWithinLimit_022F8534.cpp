#include "paintsplash.h"
#include "Class_02303B18.h"

static void storeByteIfIndexWithinLimit_022F8534(Class_02303B18* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x022F8534, void, self, index, value);
    u32 buffer = self->field_0x44;
    if (!buffer || index >= self->field_0x40) return;
    gabi::store<u8>(buffer + index, (u8)value);
}

VERIFY(0x022F8534, storeByteIfIndexWithinLimit_022F8534);
