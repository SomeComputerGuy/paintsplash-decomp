#include "paintsplash.h"
#include "Class_021C74B4.h"
#include "g_globals.h"

static f32 getGlobalFloatOrCall_021C7A10(Class_021C74B4* self, u32 other)
{
    PAINTSPLASH_FUNC(0x021C7A10, f32, self, other);
    u32 value = self->field_0x9C;
    if (value == 0u) {
        return g_100217EC.get();
    }
    return gabi::tail_ptr<f32>(0x023584E0u, value, other);
}

VERIFY(0x021C7A10, getGlobalFloatOrCall_021C7A10);
