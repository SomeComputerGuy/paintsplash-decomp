#include "paintsplash.h"

struct ByteStore02263EF0 {
    u8 _pad0x678[0x678];
    be<u8> mField0x678;
};

PAINTSPLASH_OFFSET(ByteStore02263EF0, mField0x678, 0x678);

static u32 storeByteThenApply_02263EF0(ByteStore02263EF0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02263EF0, u32, self, value);
    self->mField0x678 = (u8)value;
    u32 result = gabi::call<u32>(0x0225A598, self);
    if (result != 0u) {
        return gabi::call<u32>(0x021C8108, result, value);
    }
    return result;
}

VERIFY(0x02263EF0, storeByteThenApply_02263EF0);
