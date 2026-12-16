#include "paintsplash.h"

struct MatrixObject0237C658 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0x14[4];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    u8 _pad0x12C[0x12C - 0x2C];
    be<u32> mField0x12C;
    be<u32> mField0x130;
    be<u32> mField0x134;
    be<u32> mField0x138;
    be<u8> mField0x13C;
};

PAINTSPLASH_OFFSET(MatrixObject0237C658, mField0x28, 0x28);
PAINTSPLASH_OFFSET(MatrixObject0237C658, mField0x12C, 0x12C);
PAINTSPLASH_OFFSET(MatrixObject0237C658, mField0x13C, 0x13C);

static void updateMatrixObject_0237C658(MatrixObject0237C658* self)
{
    PAINTSPLASH_FUNC(0x0237C658, void, self);
    gabi::call<void>(0x0235A89C, (u32)self->mField0xC);
    gabi::call<void>(0x0235A89C, (u32)self->mField0x14);
    gabi::call<void>(0x0235A89C, (u32)self->mField0x18);
    gabi::call<void>(0x0235A89C, (u32)self->mField0x1C);
    gabi::call<void>(0x0235A89C, (u32)self->mField0x20);
    u32 offset138;
    if (self->mField0x13C != 0u) {
        self->mField0x134 = 0u - self->mField0x12C, offset138 = 0u - self->mField0x130;
        self->mField0x138 = offset138;
    } else {
        offset138 = self->mField0x138;
    }
    u32 result638 = gabi::call<u32>(0x0237C638, self);
    u32 argR4 = result638 + self->mField0x134;
    u32 result648 = gabi::call<u32>(0x0237C648, self);
    u32 argR5 = result648 + offset138;
    gabi::call<void>(0x0235B4AC, (u32)self->mField0x28, argR4, argR5);
}

VERIFY(0x0237C658, updateMatrixObject_0237C658);
