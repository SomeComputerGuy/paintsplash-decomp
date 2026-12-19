#include "paintsplash.h"
#include "Class_02395B60.h"

static void setCurrentAndClearFlag_02395B60(Class_02395B60* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02395B60, void, self, value);
    const u32 current = self->field_0x30;
    if (current != 0) {
        const u32 vtable = gabi::load<u32>(current + 0x1C);
        gabi::call_ptr<void>(gabi::load<u32>(vtable + 12), current, 3);
    }
    self->field_0x30 = value;
    const u32 storedCurrent = self->field_0x30;
    self->field_0x34 = (u8)(storedCurrent - value);
}

VERIFY(0x02395B60, setCurrentAndClearFlag_02395B60);
