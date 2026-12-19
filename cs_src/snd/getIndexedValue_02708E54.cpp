#include "paintsplash.h"
#include "Class_02707820.h"

static u32 getIndexedValue_02708E54(Class_02707820* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02708E54, u32, self, index);
    if (index == 0u) {
        return self->field_0x20;
    }
    if (index == 1u) {
        return self->field_0x44;
    }
    u32 countMinusOne = self->field_0x10 - 1u, entry = gabi::ea(self) + (rotl32(index, 2) & 0xFFFFFFFCu);
    u32 first = gabi::load<u32>(entry + 0x3Cu);
    if (index == countMinusOne) {
        return self->field_0x28 - first;
    }
    return gabi::load<u32>(entry + 0x40u) - first;
}

VERIFY(0x02708E54, getIndexedValue_02708E54);
