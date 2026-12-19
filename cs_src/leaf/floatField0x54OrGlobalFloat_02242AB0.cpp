#include "paintsplash.h"
#include "g_globals.h"

struct Inner02242AB0 {
    be<u8> mField0x0;
    u8 _pad0x54[0x54 - 0x1];
    be<f32> mField0x54;
};

struct Obj02242AB0 {
    u8 _pad0x4[0x4];
    gptr<Inner02242AB0> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner02242AB0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Inner02242AB0, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Obj02242AB0, mInner0x4, 0x4);

static f32 floatField0x54OrGlobalFloat_02242AB0(Obj02242AB0* self)
{
    PAINTSPLASH_FUNC(0x02242AB0, f32, self);
    Inner02242AB0* inner = self->mInner0x4;
    if (inner->mField0x0 == 0) return g_10028C50.get();
    return inner->mField0x54;
}

VERIFY(0x02242AB0, floatField0x54OrGlobalFloat_02242AB0);
