#include "paintsplash.h"
#include "g_globals.h"

struct NestedObject025ABF20 {
    u8 _pad0x370[0x370];
    be<f32> mField0x370;
};

struct Object025ABF20 {
    u8 _pad0x4[0x4];
    gptr<NestedObject025ABF20> mField0x4;
};

PAINTSPLASH_OFFSET(NestedObject025ABF20, mField0x370, 0x370);
PAINTSPLASH_OFFSET(Object025ABF20, mField0x4, 0x4);

static void storeGlobalFloatToNestedField0x370_025ABF20(Object025ABF20* self)
{
    PAINTSPLASH_FUNC(0x025ABF20, void, self);
    self->mField0x4->mField0x370 = g_10087978.get();
}

VERIFY(0x025ABF20, storeGlobalFloatToNestedField0x370_025ABF20);
