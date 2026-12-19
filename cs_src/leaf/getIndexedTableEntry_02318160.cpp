#include "paintsplash.h"
#include "Class_02318160.h"

static u32 getIndexedTableEntry_02318160(Class_02318160* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02318160, u32, self, index);
    u32 result = 0u;
    if (index < 4u) {
        result = gabi::load<u32>(gabi::load<u32>(self->field_0xC + (index << 2)));
    }
    return result;
}

VERIFY(0x02318160, getIndexedTableEntry_02318160);
