#include "paintsplash.h"

struct FloatFields0x2CAnd0x30_02258F30 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
    be<f32> mField0x30;
};

PAINTSPLASH_OFFSET(FloatFields0x2CAnd0x30_02258F30, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FloatFields0x2CAnd0x30_02258F30, mField0x30, 0x30);

static void setFloatFields0x2CAnd0x30_02258F30(FloatFields0x2CAnd0x30_02258F30* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02258F30, void, self, first, second);
    self->mField0x2C = first; self->mField0x30 = second;
}

VERIFY(0x02258F30, setFloatFields0x2CAnd0x30_02258F30);
