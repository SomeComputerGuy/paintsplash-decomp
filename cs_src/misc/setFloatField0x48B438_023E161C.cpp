#include "paintsplash.h"

struct Holder023E161C {
    u8 _pad0x48B438[0x48B438];
    be<f32> mField0x48B438;
};

PAINTSPLASH_OFFSET(Holder023E161C, mField0x48B438, 0x48B438);

static void setFloatField0x48B438_023E161C(Holder023E161C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x023E161C, void, self, value);
    self->mField0x48B438 = value;
}

VERIFY(0x023E161C, setFloatField0x48B438_023E161C);
