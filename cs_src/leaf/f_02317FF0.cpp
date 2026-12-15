#include "paintsplash.h"

struct Vec3f02317FF0 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Source02317FF0 {
    u8 _pad0x288[0x288];
    Vec3f02317FF0 mOffset0x288;
    u8 _pad0x294[0xD6C];
    Vec3f02317FF0 mOffset0x1000;
};

PAINTSPLASH_OFFSET(Source02317FF0, mOffset0x288, 0x288);
PAINTSPLASH_OFFSET(Source02317FF0, mOffset0x1000, 0x1000);
PAINTSPLASH_OFFSET(Vec3f02317FF0, mX, 0x00);
PAINTSPLASH_OFFSET(Vec3f02317FF0, mY, 0x04);
PAINTSPLASH_OFFSET(Vec3f02317FF0, mZ, 0x08);

static void f_02317FF0(Vec3f02317FF0* out, Source02317FF0* source)
{
    PAINTSPLASH_FUNC(0x02317FF0, void, out, source);
    f32 pairX = gabi::fadds_ppc(source->mOffset0x288.mX, source->mOffset0x1000.mX); f32 pairY = gabi::fadds_ppc(source->mOffset0x288.mY, source->mOffset0x1000.mY); f32 third = gabi::fadds_ppc(source->mOffset0x288.mZ, source->mOffset0x1000.mZ); out->mX = pairX; out->mY = pairY; out->mZ = third;
}

VERIFY(0x02317FF0, f_02317FF0);
