#include "paintsplash.h"

struct Self0235915C {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
};

static Self0235915C* initMatrixFields0235915C(Self0235915C* self)
{
    PAINTSPLASH_FUNC(0x0235915C, Self0235915C*, self);
    if (self == nullptr) {
        self = gabi::call<Self0235915C*>(0x02413DAC, 0x20u);
        if (self == nullptr) {
            return self;
        }
    }
    f32 constant0xD0 = gabi::load<f32>(0x100395D0), constant0xD4 = gabi::load<f32>(0x100395D4), constant0xD8 = gabi::load<f32>(0x100395D8), constant0xDC = gabi::load<f32>(0x100395DC), constant0xE0 = gabi::load<f32>(0x100395E0), constant0xE4 = gabi::load<f32>(0x100395E4);
    (self->mField0x0 = constant0xD0, self->mField0x4 = constant0xD0, self->mField0x8 = constant0xD4, self->mField0xC = constant0xD8, self->mField0x10 = constant0xDC, self->mField0x14 = constant0xE0, self->mField0x18 = constant0xE4);
    return self;
}

VERIFY(0x0235915C, initMatrixFields0235915C);
