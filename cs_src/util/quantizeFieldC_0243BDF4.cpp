#include "paintsplash.h"
#include "Class_0243BCE4.h"
#include "g_globals.h"

static s32 quantizeFieldC_0243BDF4(Class_0243BCE4* self)
{
    PAINTSPLASH_FUNC(0x0243BDF4, s32, self);
    if (self->mScaleEnabled.get() == 0u) {
        f32 scaled = gabi::fmuls_ppc(self->mValue.get(), g_100475E8.get());
        return (s32)(s8)gabi::ftoi(scaled);
    }
    return 0;
}

VERIFY(0x0243BDF4, quantizeFieldC_0243BDF4);
