#include "paintsplash.h"

struct Object023E1870 {
    u8 _pad0x0[0x48B8CC];
    be<u32> mField0x48B8CC;
};

PAINTSPLASH_OFFSET(Object023E1870, mField0x48B8CC, 0x48B8CC);

static void setField0x48B8CC_023E1870(Object023E1870* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023E1870, void, self, value);
    self->mField0x48B8CC = value;
}

VERIFY(0x023E1870, setField0x48B8CC_023E1870);
