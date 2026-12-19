#include "paintsplash.h"
#include "Class_0243BCE4.h"
#include "g_globals.h"

static s32 quantizeField10_0243BE38(Class_0243BCE4* self)
{
    PAINTSPLASH_FUNC(0x0243BE38, s32, self);
    if (self->mScaleEnabled.get() == 0u) {
        f32 scaled = gabi::fmuls_ppc(self->field_0x10.get(), g_100475E8.get());
        return (s32)(s8)gabi::ftoi(scaled);
    }
    return 0;
}

VERIFY(0x0243BE38, quantizeField10_0243BE38);
