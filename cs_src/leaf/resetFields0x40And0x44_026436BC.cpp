#include "paintsplash.h"

struct Object026436BC {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Object026436BC, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object026436BC, mField0x44, 0x44);

static void resetFields0x40And0x44_026436BC(Object026436BC* self)
{
    PAINTSPLASH_FUNC(0x026436BC, void, self);
    self->mField0x40 = 0xFFFFFFFFu, self->mField0x44 = 0u;
}

VERIFY(0x026436BC, resetFields0x40And0x44_026436BC);
