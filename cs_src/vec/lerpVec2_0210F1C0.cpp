#include "paintsplash.h"

struct Vec2_0210F1C0 {
    be<f32> mX;
    be<f32> mY;
};

PAINTSPLASH_OFFSET(Vec2_0210F1C0, mY, 0x4);

static void lerpVec2_0210F1C0(Vec2_0210F1C0* out, Vec2_0210F1C0* first, Vec2_0210F1C0* second, f32 scale)
{
    PAINTSPLASH_FUNC(0x0210F1C0, void, out, first, second, scale);
    f32 firstX = first->mX; f32 firstY = first->mY; f32 secondX = second->mX; f32 secondY = second->mY;
    f32 firstXRemainder = gabi::fnmsubs(firstX, scale, firstX); f32 firstYRemainder = gabi::fnmsubs(firstY, scale, firstY);
    out->mX = gabi::fmadds(secondX, scale, firstXRemainder); out->mY = gabi::fmadds(secondY, scale, firstYRemainder);
}

VERIFY(0x0210F1C0, lerpVec2_0210F1C0);
