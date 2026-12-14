#include "paintsplash.h"

struct FloatVector0210E6F0 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(FloatVector0210E6F0, mY, 0x4);
PAINTSPLASH_OFFSET(FloatVector0210E6F0, mZ, 0x8);
PAINTSPLASH_OFFSET(FloatVector0210E6F0, mW, 0xC);

static void lerpFloatVector_0210E6F0(FloatVector0210E6F0* out, FloatVector0210E6F0* first, FloatVector0210E6F0* second, f32 scale)
{
    PAINTSPLASH_FUNC(0x0210E6F0, void, out, first, second, scale);
    f32 firstX = first->mX, firstY = first->mY, secondX = second->mX, secondY = second->mY,
        firstZ = first->mZ, firstW = first->mW, secondZ, secondW;
    f32 firstXRemainder = gabi::fnmsubs(firstX, scale, firstX), firstYRemainder = gabi::fnmsubs(firstY, scale, firstY);
    out->mX = gabi::fmadds(secondX, scale, firstXRemainder), out->mY = gabi::fmadds(secondY, scale, firstYRemainder),
    secondZ = second->mZ, secondW = second->mW;
    out->mZ = gabi::fmadds(secondZ, scale, gabi::fnmsubs(firstZ, scale, firstZ)),
    out->mW = gabi::fmadds(secondW, scale, gabi::fnmsubs(firstW, scale, firstW));
}

VERIFY(0x0210E6F0, lerpFloatVector_0210E6F0);
