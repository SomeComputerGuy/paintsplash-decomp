#include "paintsplash.h"

struct Matrix0246A7BC {
    be<f32> mElem0x00;
    be<f32> mElem0x04;
    be<f32> mElem0x08;
    be<f32> mElem0x0C;
    be<f32> mElem0x10;
    be<f32> mElem0x14;
    be<f32> mElem0x18;
    be<f32> mElem0x1C;
    be<f32> mElem0x20;
    be<f32> mElem0x24;
    be<f32> mElem0x28;
    be<f32> mElem0x2C;
};

PAINTSPLASH_OFFSET(Matrix0246A7BC, mElem0x2C, 0x2C);

static void initMatrix_0246A7BC(Matrix0246A7BC* self)
{
    PAINTSPLASH_FUNC(0x0246A7BC, void, self);
    f32 value = gabi::load<f32>(0x1004C954u);
    self->mElem0x00 = value, self->mElem0x04 = value, self->mElem0x08 = value, self->mElem0x0C = value, self->mElem0x10 = value, self->mElem0x14 = value, self->mElem0x18 = value, self->mElem0x1C = value, self->mElem0x20 = value, self->mElem0x24 = value, self->mElem0x28 = value, self->mElem0x2C = value;
}

VERIFY(0x0246A7BC, initMatrix_0246A7BC);
