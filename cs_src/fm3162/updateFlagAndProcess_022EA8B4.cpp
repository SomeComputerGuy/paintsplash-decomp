#include "paintsplash.h"
#include "Class_100342D4.h"

static void updateFlagAndProcess_022EA8B4(Class_100342D4* self)
{
    PAINTSPLASH_FUNC(0x022EA8B4, void, self);
    if (gabi::call<u32>(0x02263DC4, self, 1u) == 0) {
        self->field_0xC23 = 0u;
    } else {
        self->field_0xC23 = 1u, self->field_0xB4C = *gabi::at<be<f32>>(0x10034100u);
    }
    gabi::call<void>(0x022605C8, self);
}

VERIFY(0x022EA8B4, updateFlagAndProcess_022EA8B4);
