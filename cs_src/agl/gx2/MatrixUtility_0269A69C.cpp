#include "paintsplash.h"

struct Vector30269A69C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct MatrixUtility0269A69C {
    be<f32> mRows[3][4];
};

static void fromPlanarDirection0269A69C(MatrixUtility0269A69C* self, const Vector30269A69C* direction)
{
    PAINTSPLASH_FUNC(0x0269A69C, void, self, direction);
    f32 y = direction->mY, x = 0.0f;
    self->mRows[0][0] = y, x = direction->mX, self->mRows[0][2] = 0.0f, self->mRows[0][1] = x, x = direction->mX, self->mRows[1][0] = -x, y = direction->mY, self->mRows[1][2] = 0.0f, self->mRows[1][1] = y, self->mRows[2][1] = 0.0f, self->mRows[2][2] = 1.0f, self->mRows[2][0] = 0.0f;
}

VERIFY(0x0269A69C, fromPlanarDirection0269A69C);
