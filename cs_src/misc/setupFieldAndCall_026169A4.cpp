#include "paintsplash.h"
#include "Class_1008FFC8.h"

static void setupFieldAndCall_026169A4(Class_1008FFC8* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x026169A4, void, self, flag);
    if (self == nullptr) {
        return;
    }
    self->field_0x1C = 0x1008FFC8u;
    gabi::call<void>(0x0241413C, (u32)self->field_0x20);
    if ((flag & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026169A4, setupFieldAndCall_026169A4);
