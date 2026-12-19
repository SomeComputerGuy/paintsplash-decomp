#include "paintsplash.h"
#include "Class_0263B48C.h"

static void storeValuesAndCall0263AA48_0263B48C(Class_0263B48C* self, u32 flag, f32 value0x260, f32 value0x264)
{
    PAINTSPLASH_FUNC(0x0263B48C, void, self, flag, value0x260, value0x264);
    self->field_0x268 = (u8)flag, self->field_0x260 = value0x260, self->field_0x264 = value0x264;
    gabi::call<void>(0x0263AA48, self, 1u);
}

VERIFY(0x0263B48C, storeValuesAndCall0263AA48_0263B48C);
