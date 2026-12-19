#include "paintsplash.h"
#include "g_globals.h"

struct Object02252734 {
    be<s32> mField0x0;
    u8 _pad0x4[0x28];
    be<f32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object02252734, mField0x0, 0);
PAINTSPLASH_OFFSET(Object02252734, mField0x2C, 0x2C);

static void setField0x2CToConst_02252734(Object02252734* self)
{
    PAINTSPLASH_FUNC(0x02252734, void, self);
    if (self->mField0x0 == 1) return;
    self->mField0x2C = g_10029F80.get();
}

VERIFY(0x02252734, setField0x2CToConst_02252734);
