#include "paintsplash.h"

struct Object02659008 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x2C[0x2C];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Object02659008, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02659008, mField0x48, 0x48);

static u32 loadNestedFieldAndTail_02659008(Object02659008* self)
{
    PAINTSPLASH_FUNC(0x02659008, u32, self);
    u32 nested = gabi::load<u32>(self->mField0x48 + 0x10u);
    return gabi::tail_ptr<u32>(0x02679694u, (u32)self->mField0x18, nested, 0u, 0xFFFFFFFFu);
}

VERIFY(0x02659008, loadNestedFieldAndTail_02659008);
