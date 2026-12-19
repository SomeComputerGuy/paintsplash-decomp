#include "paintsplash.h"
#include "Class_10022050.h"

static void releaseHeld_021EB90C(Class_10022050* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021EB90C, void, self, flags);
    if (!self)
        return;
    u32 held = self->field_0x4.get(); self->field_0xC = 0x10022050u;
    if (held != 0) {
        gabi::call<void>(0x024140A0, held); self->field_0x0 = 0, self->field_0x4 = 0;
    }
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021EB90C, releaseHeld_021EB90C);
