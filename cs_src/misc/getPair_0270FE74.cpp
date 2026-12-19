#include "paintsplash.h"
#include "Class_0270FDF4.h"

static Pair32 getPair0270FE74(Class_0270FDF4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0270FE74, Pair32, self, index);
    u32 field = self->field_0x40;
    if (gabi::call<u32>(0x0270A7A0, index, 0u, field) == 0) {
        u32 table = self->field_0x48, offset = index << 3;
        return Pair32{gabi::load<u32>(table + offset), gabi::load<u32>(table + offset + 4u)};
    }
    return Pair32{0, 0};
}

VERIFY(0x0270FE74, getPair0270FE74);
