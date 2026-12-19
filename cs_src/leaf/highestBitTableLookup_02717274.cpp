#include "paintsplash.h"
#include "Class_02717274.h"

static u32 highestBitTableLookup_02717274(const Class_02717274* self)
{
    PAINTSPLASH_FUNC(0x02717274, u32, self);
    u32 highest = 0, bits = self->field_0x7E;
    for (u32 i = 0; i < 8; i++) {
        if ((bits & 1u) != 0)
            highest = i;
        bits >>= 1;
    }
    if (highest > 6)
        return 0x2FA8u;
    return gabi::load<u16>(0x100AFC78u + highest * 2);
}

VERIFY(0x02717274, highestBitTableLookup_02717274);
