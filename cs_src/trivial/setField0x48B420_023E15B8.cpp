#include "paintsplash.h"

struct Self023E15B8 {
    u8 _pad0x48B420[0x48B420];
    be<f32> mField0x48B420;
};

PAINTSPLASH_OFFSET(Self023E15B8, mField0x48B420, 0x48B420);

static void setField0x48B420_023E15B8(Self023E15B8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x023E15B8, void, self, value);
    self->mField0x48B420 = value;
}
VERIFY(0x023E15B8, setField0x48B420_023E15B8);
