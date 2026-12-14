#include "paintsplash.h"

struct Inner022675A4 {
    u8 _pad0x24[0x24];
    be<f32> mField0x24;
};

struct Self022675A4 {
    u8 _pad0x92C[0x92C];
    gptr<Inner022675A4> mField0x92C;
};

PAINTSPLASH_OFFSET(Self022675A4, mField0x92C, 0x92C);
PAINTSPLASH_OFFSET(Inner022675A4, mField0x24, 0x24);

static f32 getFloatFromField0x92COrGlobal_022675A4(Self022675A4* self)
{
    PAINTSPLASH_FUNC(0x022675A4, f32, self);
    if (self->mField0x92C.get() == nullptr) {
        return *gabi::at<be<f32>>(0x1002A628u);
    }
    return gabi::call<f32>(0x02258F20, self->mField0x92C.get());
}

VERIFY(0x022675A4, getFloatFromField0x92COrGlobal_022675A4);
