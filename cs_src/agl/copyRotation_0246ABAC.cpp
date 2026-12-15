#include "paintsplash.h"

struct Matrix3x3_0246ABAC {
    be<u32> mRows[3][3];
};

struct Matrix3x4_0246ABAC {
    be<u32> mRows[3][4];
};

PAINTSPLASH_SIZE(Matrix3x3_0246ABAC, 0x24);
PAINTSPLASH_SIZE(Matrix3x4_0246ABAC, 0x30);

static void copyRotation_0246ABAC(Matrix3x3_0246ABAC* self, Matrix3x4_0246ABAC* source)
{
    PAINTSPLASH_FUNC(0x0246ABAC, void, self, source);
    for (u32 row = 0; row != 3; ++row) {
        for (u32 column = 0; column != 3; ++column)
            self->mRows[row][column] = source->mRows[row][column];
    }
}

VERIFY(0x0246ABAC, copyRotation_0246ABAC);
