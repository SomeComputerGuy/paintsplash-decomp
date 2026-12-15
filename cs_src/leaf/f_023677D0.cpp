#include "paintsplash.h"

struct State023677D0 {
    u8 _pad0x1A4[0x1A4];
    be<f32> mX0x1A4;
    be<f32> mY0x1A8;
    be<f32> mZ0x1AC;
    be<f32> mW0x1B0;
    be<f32> mValue0x1B4;
};

PAINTSPLASH_OFFSET(State023677D0, mX0x1A4, 0x1A4);
PAINTSPLASH_OFFSET(State023677D0, mY0x1A8, 0x1A8);
PAINTSPLASH_OFFSET(State023677D0, mZ0x1AC, 0x1AC);
PAINTSPLASH_OFFSET(State023677D0, mW0x1B0, 0x1B0);
PAINTSPLASH_OFFSET(State023677D0, mValue0x1B4, 0x1B4);

static void f_023677D0(State023677D0* self, s32 mode, f32 value)
{
    PAINTSPLASH_FUNC(0x023677D0, void, self, mode, value);
    f32 x = self->mX0x1A4; f32 y = self->mY0x1A8; f32 constant = *gabi::at<be<f32>>(0x10039D2Cu);
    f32 replacement = (mode == 0) ? constant : *gabi::at<be<f32>>(0x10039D30u);
    if (x < y) {
        return;
    }
    self->mX0x1A4 = constant; self->mZ0x1AC = self->mValue0x1B4; self->mW0x1B0 = replacement; self->mY0x1A8 = value;
}

VERIFY(0x023677D0, f_023677D0);
