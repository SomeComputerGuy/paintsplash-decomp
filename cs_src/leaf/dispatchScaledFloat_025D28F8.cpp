#include "paintsplash.h"
#include "g_globals.h"

struct FloatHolder025D28F8 {
    u8 _pad0x230[0x230];
    be<f32> mValue0x230;
};

struct FunctionHolder025D28F8 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunction0x1C;
};

struct Object025D28F8 {
    u8 _pad0x04[0x04];
    gptr<FloatHolder025D28F8> mFloatHolder0x04;
    u8 _pad0x18[0x10];
    gptr<FunctionHolder025D28F8> mFunctionHolder0x18;
};

PAINTSPLASH_OFFSET(FloatHolder025D28F8, mValue0x230, 0x230);
PAINTSPLASH_OFFSET(FunctionHolder025D28F8, mFunction0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object025D28F8, mFloatHolder0x04, 0x04);
PAINTSPLASH_OFFSET(Object025D28F8, mFunctionHolder0x18, 0x18);

static void dispatchScaledFloat_025D28F8(Object025D28F8* self)
{
    PAINTSPLASH_FUNC(0x025D28F8, void, self);
    gabi::tail_ptr<void>(self->mFunctionHolder0x18.get()->mFunction0x1C, gabi::at<Object025D28F8>(gabi::ea(self) + 0x10u), 0u, gabi::fmuls_fpr((f64)self->mFloatHolder0x04.get()->mValue0x230, (f64)g_1008854C.get()));
}

VERIFY(0x025D28F8, dispatchScaledFloat_025D28F8);
