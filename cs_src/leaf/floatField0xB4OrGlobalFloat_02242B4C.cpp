#include "paintsplash.h"
#include "g_globals.h"

struct Inner02242B4C {
    u8 _pad0xB0[0xB0];
    be<u8> mField0xB0;
    u8 _pad0xB4[0xB4 - 0xB1];
    be<f32> mField0xB4;
};

struct Obj02242B4C {
    u8 _pad0x4[0x4];
    gptr<Inner02242B4C> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner02242B4C, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Inner02242B4C, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Obj02242B4C, mInner0x4, 0x4);

static f32 floatField0xB4OrGlobalFloat_02242B4C(Obj02242B4C* self)
{
    PAINTSPLASH_FUNC(0x02242B4C, f32, self);
    Inner02242B4C* inner = self->mInner0x4;
    if (inner->mField0xB0 == 0) return g_10028C5C.get();
    return inner->mField0xB4;
}

VERIFY(0x02242B4C, floatField0xB4OrGlobalFloat_02242B4C);
