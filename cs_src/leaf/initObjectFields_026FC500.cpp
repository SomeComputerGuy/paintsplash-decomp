#include "paintsplash.h"
#include "Class_026FC500.h"

static void initObjectFields_026FC500(Class_026FC500* self, u32 wordValue, u32 flagBytes, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x026FC500, void, self, wordValue, flagBytes, floatValue);
    self->field_0x1F0 = floatValue; self->field_0x1F8 = wordValue; self->field_0x1F4 = 0u; self->field_0xB3 = (u8)flagBytes;
}

VERIFY(0x026FC500, initObjectFields_026FC500);
