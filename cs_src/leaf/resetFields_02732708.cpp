#include "paintsplash.h"

struct Object02732708 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Object02732708, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object02732708, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object02732708, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object02732708, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Object02732708, mField0x48, 0x48);

static void resetFields_02732708(Object02732708* self)
{
    PAINTSPLASH_FUNC(0x02732708, void, self);
    self->mField0x48 = 0u; self->mField0x44 = 0u; self->mField0x38 = 0u; self->mField0x40 = 0u; self->mField0x3C = 0u;
}

VERIFY(0x02732708, resetFields_02732708);
