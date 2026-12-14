#include "paintsplash.h"

struct TripleFloat0246A25C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(TripleFloat0246A25C, mX, 0x0);
PAINTSPLASH_OFFSET(TripleFloat0246A25C, mY, 0x4);
PAINTSPLASH_OFFSET(TripleFloat0246A25C, mZ, 0x8);

static void storeTripleFloat_0246A25C(TripleFloat0246A25C* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x0246A25C, void, self, x, y, z);
    if (gabi::ea(self) == 0) return;
    self->mY = y; self->mX = x; self->mZ = z;
}

VERIFY(0x0246A25C, storeTripleFloat_0246A25C);
