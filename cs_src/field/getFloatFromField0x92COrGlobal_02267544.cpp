#include "paintsplash.h"

struct Inner02267544 {
    u8 _pad0x24[0x24];
    be<f32> mField0x24;
};

struct Self02267544 {
    u8 _pad0x92C[0x92C];
    gptr<Inner02267544> mField0x92C;
};

PAINTSPLASH_OFFSET(Self02267544, mField0x92C, 0x92C);
PAINTSPLASH_OFFSET(Inner02267544, mField0x24, 0x24);

static f32 getFloatFromField0x92COrGlobal_02267544(Self02267544* self)
{
    PAINTSPLASH_FUNC(0x02267544, f32, self);
    if (self->mField0x92C.get() == nullptr) {
        return *gabi::at<be<f32>>(0x1002A628u);
    }
    return gabi::call<f32>(0x02258F10, self->mField0x92C.get());
}

VERIFY(0x02267544, getFloatFromField0x92COrGlobal_02267544);
