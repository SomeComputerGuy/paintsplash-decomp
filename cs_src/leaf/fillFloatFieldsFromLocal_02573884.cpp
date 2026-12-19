#include "paintsplash.h"
#include "g_globals.h"

struct FloatFields02573884 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(FloatFields02573884, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FloatFields02573884, mField0x8, 0x8);

static void fillFloatFieldsFromLocal_02573884(FloatFields02573884* self)
{
    PAINTSPLASH_FUNC(0x02573884, void, self);
    gabi::Local<FloatFields02573884> local;
    gabi::call<void>(0x0230126C, local.get(), g_100B5F20.get());
    self->mField0x8 = local->mField0x8, self->mField0x4 = local->mField0x4, self->mField0x0 = local->mField0x0;
}

VERIFY(0x02573884, fillFloatFieldsFromLocal_02573884);
