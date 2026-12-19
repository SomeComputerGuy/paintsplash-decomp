#include "paintsplash.h"
#include "Class_023C3B70.h"

static void init023C3B70(Class_023C3B70* self, u32 count, u32 flag)
{
    PAINTSPLASH_FUNC(0x023C3B70, void, self, count, flag);
    if (self->field_0x1C != 0) {
        gabi::call<void>(0x024140A0, (u32)self->field_0x1C);
    }
    if (self->field_0x50 != 0) {
        gabi::call<void>(0x024140A0, (u32)self->field_0x50);
    }
    u32 size;
    if (flag != 0) {
        size = (((count << 3) | (count >> 29)) & 0xFFFFFFF8u) * 0x1C;
    } else {
        size = count * 0xC * 0x1C;
    }
    u32 buffer = gabi::call<u32>(0x02413F50, size, 0x40);
    self->field_0x30 = count, self->field_0x20 = buffer, self->field_0x34 = 0x1C, self->field_0x24 = buffer + 0x10, self->field_0x28 = buffer + 0xC, self->field_0x1C = buffer, self->field_0x2C = 0, self->field_0x38 = (u8)flag;
    self->field_0x50 = gabi::call<u32>(0x02413F0C, count);
}

VERIFY(0x023C3B70, init023C3B70);
