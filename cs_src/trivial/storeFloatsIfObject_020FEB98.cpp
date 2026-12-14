#include "paintsplash.h"

struct Object020FEB98 {
    be<f32> mField0x0;
    be<f32> mField0x4;
};

PAINTSPLASH_OFFSET(Object020FEB98, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object020FEB98, mField0x4, 0x4);

static void storeFloatsIfObject_020FEB98(Object020FEB98* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x020FEB98, void, self, first, second);
    if (!self) return;
    self->mField0x4 = second; self->mField0x0 = first;
}

VERIFY(0x020FEB98, storeFloatsIfObject_020FEB98);
