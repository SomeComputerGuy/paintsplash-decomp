#include "paintsplash.h"
#include "Class_100B2CF0.h"

static void decrementCountAndStoreValue_0274F7D4(Class_100B2CF0* self, be<u32>* out)
{
    PAINTSPLASH_FUNC(0x0274F7D4, void, self, out);
    if (self->field_0x4 != 0u) {
        u32 value = self->field_0x14;
        *out = value == 0u ? 0u : value - gabi::ea(out), self->field_0x14 = gabi::ea(out), self->mCount0x10 -= 1u;
    }
}

VERIFY(0x0274F7D4, decrementCountAndStoreValue_0274F7D4);
