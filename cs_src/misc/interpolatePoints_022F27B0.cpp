#include "paintsplash.h"

struct Inner022F27B0 {
    u8 _pad0xD4[0xD4];
    be<u32> mFunc0xD4;
    be<u32> mField0xD8;
    be<u32> mFunc0xDC;
};

struct Self022F27B0 {
    u8 _pad0x18[0x18];
    gptr<Inner022F27B0> mInner0x18;
    u8 _pad0x1C[0x30];
    be<u32> mField0x4C;
};

struct Point022F27B0 {
    be<f32> mX;
    be<f32> mY;
};

struct Out022F27B0 {
    be<f32> mField0x00;
    be<f32> mField0x04;
};

PAINTSPLASH_OFFSET(Self022F27B0, mInner0x18, 0x18);
PAINTSPLASH_OFFSET(Self022F27B0, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Inner022F27B0, mFunc0xD4, 0xD4);
PAINTSPLASH_OFFSET(Inner022F27B0, mFunc0xDC, 0xDC);

static void interpolatePoints_022F27B0(Self022F27B0* self, u32 rawIndex, Out022F27B0* firstOut, Out022F27B0* secondOut)
{
    PAINTSPLASH_FUNC(0x022F27B0, void, self, rawIndex, firstOut, secondOut);
    u32 index = (rawIndex >> 1) & 0x7FFFFFFFu;
    if (index >= self->mField0x4C) {
        return;
    }
    Point022F27B0* first;
    first = gabi::call_ptr<Point022F27B0*>(self->mInner0x18->mFunc0xD4, self);
    f32 firstX;
    firstX = first->mX;
    f32 firstY;
    firstY = first->mY;
    Point022F27B0* second;
    second = gabi::call_ptr<Point022F27B0*>(self->mInner0x18->mFunc0xDC, self);
    f32 secondX;
    secondX = second->mX;
    f32 secondY;
    secondY = second->mY;
    if (firstX == secondX && firstY == secondY) {
        return;
    }
    f32 deltaY;
    deltaY = gabi::fsubs_ppc(secondY, firstY);
    f32 deltaX;
    deltaX = gabi::fsubs_ppc(secondX, firstX);
    f32 lengthSquared;
    lengthSquared = gabi::fmadds(deltaX, deltaX, gabi::fmuls_ppc(deltaY, deltaY));
    f32 inverseLength;
    inverseLength = gabi::call<f32>(0x02697248u, lengthSquared);
    f32 normalizedX;
    normalizedX = gabi::fmuls_ppc(deltaX, inverseLength);
    f32 normalizedY;
    normalizedY = gabi::fmuls_ppc(deltaY, inverseLength);
    u64 scaledBits;
    scaledBits = (0x43300000ull << 32) | index;
    f64 scaledDouble;
    __builtin_memcpy(&scaledDouble, &scaledBits, 8);
    f32 scaledIndex;
    scaledIndex = (f32)gabi::fsub_ppc(scaledDouble, gabi::load<f64>(0x100348B0u));
    f32 globalScale;
    globalScale = gabi::load<f32>(0x1003488Cu);
    f32 scaledX;
    scaledX = gabi::fmuls_ppc(globalScale, normalizedX);
    f32 scaledY;
    scaledY = gabi::fmuls_ppc(globalScale, normalizedY);
    f32 firstOutX;
    firstOutX = gabi::fmadds(scaledIndex, scaledX, firstX);
    f32 firstOutY;
    firstOutY = gabi::fmadds(scaledIndex, scaledY, firstY);
    f32 secondOutX;
    secondOutX = gabi::fadds_ppc(firstOutX, scaledX);
    f32 secondOutY;
    secondOutY = gabi::fadds_ppc(firstOutY, scaledY);
    f32 tmpOut;
    tmpOut = firstOutX;
    firstOut->mField0x00 = tmpOut;
    tmpOut = firstOutY;
    firstOut->mField0x04 = tmpOut;
    tmpOut = secondOutX;
    secondOut->mField0x00 = tmpOut;
    tmpOut = secondOutY;
    secondOut->mField0x04 = tmpOut;
}

VERIFY(0x022F27B0, interpolatePoints_022F27B0);
