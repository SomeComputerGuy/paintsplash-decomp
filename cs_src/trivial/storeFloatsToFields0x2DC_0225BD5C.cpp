#include "paintsplash.h"

struct Object0225BD5C {
    u8 _pad0x2DC[0x2DC];
    be<f32> mField0x2DC;
    be<f32> mField0x2E0;
    be<f32> mField0x2E4;
};

PAINTSPLASH_OFFSET(Object0225BD5C, mField0x2DC, 0x2DC);
PAINTSPLASH_OFFSET(Object0225BD5C, mField0x2E0, 0x2E0);
PAINTSPLASH_OFFSET(Object0225BD5C, mField0x2E4, 0x2E4);

static void storeFloatsToFields0x2DC_0225BD5C(Object0225BD5C* self, f32 f1, f32 f2, f32 f3)
{
    PAINTSPLASH_FUNC(0x0225BD5C, void, self, f1, f2, f3);
    self->mField0x2E0 = f2, self->mField0x2E4 = f3, self->mField0x2DC = f1;
}

VERIFY(0x0225BD5C, storeFloatsToFields0x2DC_0225BD5C);
