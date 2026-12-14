#include "paintsplash.h"

struct Source021BFB1C {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Source021BFB1C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source021BFB1C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Source021BFB1C, mField0xC, 0xC);

struct Holder021BFB1C {
    u8 _pad0x2BCC[0x2BCC];
    gptr<Source021BFB1C> mSource0x2BCC;
};

PAINTSPLASH_OFFSET(Holder021BFB1C, mSource0x2BCC, 0x2BCC);

static void copyVec3FromSource0x4ToField0x2C24_021BFB1C(Holder021BFB1C* self)
{
    PAINTSPLASH_FUNC(0x021BFB1C, void, self);
    Source021BFB1C* source = self->mSource0x2BCC;
    gabi::call<void>(0x021BFAE0, self, source->mField0x4.get(), source->mField0x8.get(), source->mField0xC.get());
}

VERIFY(0x021BFB1C, copyVec3FromSource0x4ToField0x2C24_021BFB1C);
