#include "paintsplash.h"
#include "Class_10031340.h"

static const u32 kClearBit16Mask022C4218 = 0xFFFEFFFFu;

static void decrementCount_022C4218(Class_10031340* self)
{
    PAINTSPLASH_FUNC(0x022C4218, void, self);
    if (self->field_0xA48 == 0) {
        return;
    }
    if (self->field_0xA44 != 0) {
        return;
    }
    u32 decremented = self->field_0xA48 - 1u;
    self->field_0xA48 = decremented;
    if (decremented != 0) {
        return;
    }
    self->field_0x520 = self->field_0x520 & kClearBit16Mask022C4218;
}

VERIFY(0x022C4218, decrementCount_022C4218);
