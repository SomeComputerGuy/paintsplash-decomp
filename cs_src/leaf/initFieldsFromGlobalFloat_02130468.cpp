#include "paintsplash.h"
#include "g_globals.h"

struct Fields02130468 {
    u8 _pad0x0[0x18];
    be<u32> mZeros0x18[4];
    be<f32> mFloats0x28[4];
};

PAINTSPLASH_OFFSET(Fields02130468, mZeros0x18, 0x18);
PAINTSPLASH_OFFSET(Fields02130468, mFloats0x28, 0x28);

static void initFieldsFromGlobalFloat_02130468(Fields02130468* self)
{
    PAINTSPLASH_FUNC(0x02130468, void, self);
    f32 value = g_1001751C.get();
    for (u32 i = 0; i < 4u; i++) {
        self->mZeros0x18[i] = 0; self->mFloats0x28[i] = value;
    }
}

VERIFY(0x02130468, initFieldsFromGlobalFloat_02130468);
