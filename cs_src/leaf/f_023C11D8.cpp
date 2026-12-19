#include "paintsplash.h"
#include "Class_023C11D8.h"

static void f_023C11D8(Class_023C11D8* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x023C11D8, void, self, flag);
    if (self == nullptr) {
        return;
    }
    self->field_0xB4 = 0x1004070Cu;
    gabi::call<void>(0x023C17BC, (u32)self->field_0x14, 3u);
    gabi::call<void>(0x023C1E10, (u32)self->field_0x18, 3u);
    gabi::call<void>(0x024140A0, (u32)self->field_0x28);
    gabi::call<void>(0x024140A0, (u32)self->field_0x2C);
    gabi::call<void>(0x024140A0, (u32)self->field_0x30);
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023C11D8, f_023C11D8);
