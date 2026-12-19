#include "paintsplash.h"
#include "Class_021C74B4.h"
#include "g_globals.h"

static f32 getGlobalFloatOrCall_021C7A2C(Class_021C74B4* self, u32 other)
{
    PAINTSPLASH_FUNC(0x021C7A2C, f32, self, other);
    u32 value = self->mState0x9C;
    if (value == 0u) {
        return g_100217F4.get();
    }
    return gabi::tail_ptr<f32>(0x023584F0u, value, other);
}

VERIFY(0x021C7A2C, getGlobalFloatOrCall_021C7A2C);
