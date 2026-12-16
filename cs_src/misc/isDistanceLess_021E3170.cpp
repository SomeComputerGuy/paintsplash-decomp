#include "paintsplash.h"

struct Pair021E3170 {
    be<f32> mX;
    be<f32> mY;
};

struct Vec021E3170 {
    Pair021E3170 mPair;
    be<f32> mScalar;
};

struct Scalar021E3170 {
    be<f32> mValue;
};

static bool isDistanceLess_021E3170(Vec021E3170* first, Scalar021E3170* firstScalar, Vec021E3170* second, Scalar021E3170* secondScalar)
{
    PAINTSPLASH_FUNC(0x021E3170, bool, first, firstScalar, second, secondScalar);
    f32 dx = gabi::fsubs_ppc(second->mPair.mX, first->mPair.mX); f32 dy = gabi::fsubs_ppc(second->mPair.mY, first->mPair.mY); f32 sum = gabi::fadds_ppc(firstScalar->mValue, secondScalar->mValue); f32 dz = gabi::fsubs_ppc(second->mScalar, first->mScalar);
    f32 lengthSq = gabi::fmadds(dy, dy, gabi::fmuls_ppc(dx, dx));
    f32 total = gabi::fmadds(dz, dz, lengthSq); f32 sumSq = gabi::fmuls_ppc(sum, sum);
    return total < sumSq;
}

VERIFY(0x021E3170, isDistanceLess_021E3170);
