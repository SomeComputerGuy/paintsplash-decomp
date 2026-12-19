#include "paintsplash.h"
#include "Class_0263FDB8.h"

static void applyMode_0263FDB8(Class_0263FDB8* self, s32 mode)
{
    PAINTSPLASH_FUNC(0x0263FDB8, void, self, mode);
    u32 table = self->field_0x44, prepared;
    if (mode == 0) {
        prepared = gabi::call<u32>(0x0263F1E0, 0u, (u32)self->field_0x49);
    } else {
        {
            self->field_0x49 = 0u;
        }
        prepared = gabi::call<u32>(0x0263F1E0, 0u, 0u);
    }
    u32 fn = gabi::load<u32>(table + 0x2C);
    gabi::call_ptr<void>(fn, self, prepared, 0u, 1u);
    {
        self->field_0x48 = 0u;
    }
}

VERIFY(0x0263FDB8, applyMode_0263FDB8);
