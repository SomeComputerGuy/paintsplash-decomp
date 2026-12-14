#include "paintsplash.h"

struct Object02392288 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x18];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object02392288, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02392288, mField0x2C, 0x2C);

static void setFields0x2CAnd0x10_02392288(Object02392288* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02392288, void, self, value);
    self->mField0x2C = value;
    if (value > 4u) {
        return;
    }
    self->mField0x10 = (u32)gabi::load<u8>(0x1003E540u + value);
}

VERIFY(0x02392288, setFields0x2CAnd0x10_02392288);
