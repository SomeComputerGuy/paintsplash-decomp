#include "paintsplash.h"

struct Object02049A14 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object02049A14, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02049A14, mField0x4, 0x4);

static u32 loadIndexed02049A14(Object02049A14* self)
{
    PAINTSPLASH_FUNC(0x02049A14, u32, self);
    u32 table = gabi::load<u32>(self->mField0x0 + 0x40u);
    return gabi::load<u32>(table + ((self->mField0x4 << 2) & 0xFFFFFFFCu));
}

VERIFY(0x02049A14, loadIndexed02049A14);
