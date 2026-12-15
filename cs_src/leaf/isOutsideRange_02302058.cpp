#include "paintsplash.h"

PAINTSPLASH_OPAQUE(RangeObj02302058);

static u32 isOutsideRange_02302058(RangeObj02302058* self)
{
    PAINTSPLASH_FUNC(0x02302058, u32, self);
    u32 base = gabi::ea(self); f32 limit = gabi::load<f32>(0x100354D8u); f32 first = gabi::load<f32>(base + 0x895Cu);
    if (!(first < limit)) {
        return 1;
    }
    f32 second = gabi::load<f32>(base + 0x8960u);
    if (!(second < limit)) {
        return 1;
    }
    return 0;
}

VERIFY(0x02302058, isOutsideRange_02302058);
