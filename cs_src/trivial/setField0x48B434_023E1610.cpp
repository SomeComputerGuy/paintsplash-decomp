#include "paintsplash.h"

struct Object023E1610 {
    u8 _pad0x0[0x48B434];
    be<f32> mField0x48B434;
};

PAINTSPLASH_OFFSET(Object023E1610, mField0x48B434, 0x48B434);

static void setField0x48B434_023E1610(Object023E1610* self, f32 value)
{
    PAINTSPLASH_FUNC(0x023E1610, void, self, value);
    self->mField0x48B434 = value;
}

VERIFY(0x023E1610, setField0x48B434_023E1610);
