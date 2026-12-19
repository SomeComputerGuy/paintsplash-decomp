#include "paintsplash.h"
#include "Class_10040BF4.h"

static void keepMaxField0xC_023C8920(Class_10040BF4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023C8920, void, self, value);
    u32 current = self->field_0xC;
    if (current == value) {
        return;
    }
    if ((s32)current < (s32)value) {
        self->field_0xC = value;
    }
}

VERIFY(0x023C8920, keepMaxField0xC_023C8920);
