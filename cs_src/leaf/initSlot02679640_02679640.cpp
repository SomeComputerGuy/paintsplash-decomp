#include "paintsplash.h"
#include "Class_02679640.h"

static void initSlot02679640(Class_02679640* self, u32 value, s32 mode)
{
    PAINTSPLASH_FUNC(0x02679640, void, self, value, mode);
    u32 temp = 1;
    self->field_0x20 = (u8)temp;
    temp = mode == 0 ? 0x28u : value;
    self->field_0x24 = temp;
    temp = 0xFFFFFFFFu;
    self->field_0x28 = temp;
}

VERIFY(0x02679640, initSlot02679640);
