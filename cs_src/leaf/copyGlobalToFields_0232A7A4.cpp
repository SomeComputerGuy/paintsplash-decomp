#include "paintsplash.h"

struct Object0232A7A4 {
    u8 _pad0xA1C[0xA1C];
    be<f32> mField0xA1C;
    be<f32> mField0xA20;
};

PAINTSPLASH_OFFSET(Object0232A7A4, mField0xA1C, 0xA1C);
PAINTSPLASH_OFFSET(Object0232A7A4, mField0xA20, 0xA20);

static void copyGlobalToFields0232A7A4(Object0232A7A4* self)
{
    PAINTSPLASH_FUNC(0x0232A7A4, void, self);
    f32 value = gabi::load<f32>(0x10038010u);
    self->mField0xA1C = value, self->mField0xA20 = value;
}

VERIFY(0x0232A7A4, copyGlobalToFields0232A7A4);
