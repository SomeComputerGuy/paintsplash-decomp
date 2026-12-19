#include "paintsplash.h"
#include "g_globals.h"

struct Inner02242B70 {
    u8 _pad0x58[0x58];
    be<u8> mField0x58;
    u8 _pad0x7C[0x7C - 0x59];
    be<f32> mField0x7C;
};

struct Obj02242B70 {
    u8 _pad0x4[0x4];
    gptr<Inner02242B70> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner02242B70, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Inner02242B70, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Obj02242B70, mInner0x4, 0x4);

static f32 floatField0x7COrGlobalFloat_02242B70(Obj02242B70* self)
{
    PAINTSPLASH_FUNC(0x02242B70, f32, self);
    Inner02242B70* inner = self->mInner0x4;
    if (inner->mField0x58 == 0) return g_10028C50.get();
    return inner->mField0x7C;
}

VERIFY(0x02242B70, floatField0x7COrGlobalFloat_02242B70);
