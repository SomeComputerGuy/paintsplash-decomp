#include "paintsplash.h"
#include "Class_026F0B74.h"

static void decomp026EFB68(Class_026F0B74* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026EFB68, void, self, arg4);
    u32 base = gabi::ea(self);
    if (self->field_0x18C == 0) {
        gabi::call<u32>(0x026E9524, gabi::call<u32>(0x026D5C78), base + 0x178);
        self->field_0x18C = 1;
    }
    if ((u32)self->field_0x19C == 0) {
        for (u32 i = 0; i < 0x3A; i++) {
            gabi::store<u32>(base + 0x5B24 + i * 0xC, gabi::load<u32>(arg4 + i * 0xC)), gabi::store<u32>(base + 0x5B28 + i * 0xC, gabi::load<u32>(arg4 + 4 + i * 0xC)), gabi::store<u32>(base + 0x5B2C + i * 0xC, gabi::load<u32>(arg4 + 8 + i * 0xC));
        }
        gabi::store<u8>(base + 0x5DDC, 0);
        return;
    }
    if (self->field_0x184 != 0) {
        u32 result = gabi::call<u32>(0x026EF9A4, self, arg4);
        self->field_0x18B = 0, gabi::store<u8>(base + 0x5DDC, 1);
        gabi::call<u32>(0x026EFA30, result, arg4);
    }
}

VERIFY(0x026EFB68, decomp026EFB68);
