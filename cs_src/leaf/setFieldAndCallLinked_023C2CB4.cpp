#include "paintsplash.h"
#include "Class_023C2CB4.h"

static void setFieldAndCallLinked_023C2CB4(Class_023C2CB4* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x023C2CB4, void, self, flag);
    if (self == nullptr) return;
    u32 linked = self->field_0x2C.get(); self->field_0x10 = 0x10040744u;
    gabi::call<void>(0x0241406C, linked);
    if ((flag & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023C2CB4, setFieldAndCallLinked_023C2CB4);
