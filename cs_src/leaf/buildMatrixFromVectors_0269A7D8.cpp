#include "paintsplash.h"

struct Vec3f0269A7D8 {
    be<f32> mComponents[3];
};

struct MatrixRow0269A7D8 {
    be<f32> mComponents[3];
    u8 _pad0xC[0x4];
};

struct Matrix0269A7D8 {
    MatrixRow0269A7D8 mRows[3];
};

PAINTSPLASH_OFFSET(Matrix0269A7D8, mRows, 0);

static void buildMatrixFromVectors_0269A7D8(Matrix0269A7D8* destination, Vec3f0269A7D8* first, Vec3f0269A7D8* second, Vec3f0269A7D8* third)
{
    PAINTSPLASH_FUNC(0x0269A7D8, void, destination, first, second, third);
    destination->mRows[0].mComponents[0] = first->mComponents[0]; destination->mRows[0].mComponents[1] = second->mComponents[0]; destination->mRows[0].mComponents[2] = third->mComponents[0]; destination->mRows[1].mComponents[0] = first->mComponents[1]; destination->mRows[1].mComponents[1] = second->mComponents[1]; destination->mRows[1].mComponents[2] = third->mComponents[1]; destination->mRows[2].mComponents[0] = first->mComponents[2]; destination->mRows[2].mComponents[1] = second->mComponents[2]; destination->mRows[2].mComponents[2] = third->mComponents[2];
}

VERIFY(0x0269A7D8, buildMatrixFromVectors_0269A7D8);
