#include "paintsplash.h"

struct Source021BFB30 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
};

PAINTSPLASH_OFFSET(Source021BFB30, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Source021BFB30, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Source021BFB30, mField0x18, 0x18);

struct Holder021BFB30 {
    u8 _pad0x2BCC[0x2BCC];
    gptr<Source021BFB30> mSource0x2BCC;
};

PAINTSPLASH_OFFSET(Holder021BFB30, mSource0x2BCC, 0x2BCC);

static void copyVec3FromSource0x10ToField0x2C30_021BFB30(Holder021BFB30* self)
{
    PAINTSPLASH_FUNC(0x021BFB30, void, self);
    Source021BFB30* source = self->mSource0x2BCC;
    gabi::call<void>(0x021BFB0C, self, source->mField0x10.get(), source->mField0x14.get(), source->mField0x18.get());
}

VERIFY(0x021BFB30, copyVec3FromSource0x10ToField0x2C30_021BFB30);
