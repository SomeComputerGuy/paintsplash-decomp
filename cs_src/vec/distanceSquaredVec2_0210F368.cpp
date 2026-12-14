#include "paintsplash.h"

struct Vec2_0210F368 {
    be<f32> mX;
    be<f32> mY;
};

PAINTSPLASH_OFFSET(Vec2_0210F368, mY, 0x4);

static f32 distanceSquaredVec2_0210F368(Vec2_0210F368* first, Vec2_0210F368* second)
{
    PAINTSPLASH_FUNC(0x0210F368, f32, first, second);
    f32 diffX = gabi::fsubs_ppc(first->mX, second->mX); f32 diffY = gabi::fsubs_ppc(first->mY, second->mY);
    f32 squaredX = gabi::fmuls_ppc(diffX, diffX); f32 squaredY = gabi::fmuls_ppc(diffY, diffY);
    return gabi::fadds_ppc(squaredX, squaredY);
}

VERIFY(0x0210F368, distanceSquaredVec2_0210F368);
