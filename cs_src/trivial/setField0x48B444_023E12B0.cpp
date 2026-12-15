#include "paintsplash.h"

struct Self023E12B0 {
    u8 _pad0x48B444[0x48B444];
    be<f32> mField0x48B444;
};

PAINTSPLASH_OFFSET(Self023E12B0, mField0x48B444, 0x48B444);

static void setField0x48B444_023E12B0(Self023E12B0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x023E12B0, void, self, value);
    self->mField0x48B444 = value;
}
VERIFY(0x023E12B0, setField0x48B444_023E12B0);
