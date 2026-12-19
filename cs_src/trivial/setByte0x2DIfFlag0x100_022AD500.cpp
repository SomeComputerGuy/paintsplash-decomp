#include "paintsplash.h"
#include "Class_022AD500.h"

static void setByte0x2DIfFlag0x100_022AD500(Class_022AD500* self, u32 unusedR4, u32 value, u32 flags)
{
    PAINTSPLASH_FUNC(0x022AD500, void, self, unusedR4, value, flags);
    (void)unusedR4;
    if ((flags & 0x100u) == 0) {
        return;
    }
    self->field_0x2D = (u8)value;
}

VERIFY(0x022AD500, setByte0x2DIfFlag0x100_022AD500);
