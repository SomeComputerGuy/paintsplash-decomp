#include "paintsplash.h"
#include "Class_0235E2CC.h"

struct MatrixValues0235E2CC {
    be<f32> mFloat0x0;
    be<f32> mFloat0x4;
    be<f32> mFloat0x8;
    be<f32> mFloat0xC;
    be<f32> mFloat0x10;
    be<f32> mFloat0x14;
    u8 _pad0x18[0x4];
    be<f32> mFloat0x1C;
    be<f32> mFloat0x20;
    u8 _pad0x24[0x4];
    be<u8> mFlag0x28;
};

PAINTSPLASH_OFFSET(MatrixValues0235E2CC, mFloat0x1C, 0x1C);
PAINTSPLASH_OFFSET(MatrixValues0235E2CC, mFlag0x28, 0x28);

static void dispatchMatrixByFlag_0235E2CC(Class_0235E2CC* self)
{
    PAINTSPLASH_FUNC(0x0235E2CC, void, self);
    u32 matrix = self->mMatrix0x94, field80 = self->field_0x80, field90 = self->field_0x90;
    MatrixValues0235E2CC* values = gabi::at<MatrixValues0235E2CC>(matrix);
    f32 first = values->mFloat0x0, second = values->mFloat0x4;
    if (values->mFlag0x28 != 0) {
        gabi::call<void>(0x0269C51C, field90, field80, (f32)values->mFloat0x1C, (f32)values->mFloat0x20, first, second);
    } else {
        gabi::call<void>(0x0269C5E8, field90, field80, (f32)values->mFloat0x14, (f32)values->mFloat0x10, (f32)values->mFloat0x8, (f32)values->mFloat0xC, first, second);
    }
}

VERIFY(0x0235E2CC, dispatchMatrixByFlag_0235E2CC);
