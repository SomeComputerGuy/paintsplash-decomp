#include "paintsplash.h"
#include "Class_026E4004.h"

static void setPriority_026E4004(Class_026E4004* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026E4004, void, self, value);
    u8 wasLinked;
    wasLinked = self->field_0x2E7, self->field_0x2D4 = value;
    if (wasLinked != 0) {
        gabi::call<void>(0x026DC0A8, self);
        gabi::call<void>(0x026E3E08, self);
    }
}

VERIFY(0x026E4004, setPriority_026E4004);
