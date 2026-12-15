#include "paintsplash.h"

struct Vec4Out02295058 {
    u8 _pad0x44[0x44];
    be<f32> mX0x44;
    be<f32> mY0x48;
    be<f32> mZ0x4C;
    be<f32> mW0x50;
};

PAINTSPLASH_OFFSET(Vec4Out02295058, mX0x44, 0x44);
PAINTSPLASH_OFFSET(Vec4Out02295058, mY0x48, 0x48);
PAINTSPLASH_OFFSET(Vec4Out02295058, mZ0x4C, 0x4C);
PAINTSPLASH_OFFSET(Vec4Out02295058, mW0x50, 0x50);

static void f_02295058(Vec4Out02295058* self, f32 x, f32 y, f32 z, f32 w)
{
    PAINTSPLASH_FUNC(0x02295058, void, self, x, y, z, w);
    f32 constant = *gabi::at<be<f32>>(0x1002B68Cu);
    if (x == constant && y == constant) {
        self->mX0x44 = *gabi::at<be<f32>>(0x1002B6A0u); self->mY0x48 = *gabi::at<be<f32>>(0x1002B6A4u);
    } else {
        self->mX0x44 = x; self->mY0x48 = y;
    }
    self->mZ0x4C = z; self->mW0x50 = w;
}

VERIFY(0x02295058, f_02295058);
