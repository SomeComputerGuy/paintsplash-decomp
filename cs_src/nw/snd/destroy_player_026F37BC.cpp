#include "paintsplash.h"
#include "Class_026F37BC.h"

static void destroyPlayer026F37BC(Class_026F37BC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026F37BC, void, self, flags);
    if (!self) return;
    u32 value = 0x100AD78C;
    self->field_0x174 = value;
    value = 0x100AD7F4;
    self->field_0x18C = value;
    value = 0x100AD7DC;
    self->field_0x180 = value;
    gabi::call<void>(0x026F3740, self);
    gabi::call<void>(0x0274F408, self, 2);
    if ((flags & 1) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026F37BC, destroyPlayer026F37BC);
