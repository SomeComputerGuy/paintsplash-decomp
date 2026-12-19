#include "paintsplash.h"
#include "Class_026FF59C.h"

static void setFlagIfNonzeroThenTail_026FF59C(Class_026FF59C* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x026FF59C, void, self, mode);
    self->field_0x26 = (u8)mode;
    if ((s32)mode != 0) {
        self->field_0x189 = 1u;
    }
    gabi::call<void>(0x026EFC3C, self);
}

VERIFY(0x026FF59C, setFlagIfNonzeroThenTail_026FF59C);
