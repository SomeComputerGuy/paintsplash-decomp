#include "paintsplash.h"
#include "Class_02369FE8.h"
#include "g_globals.h"

static void copyFieldBlock_02369FE8(Class_02369FE8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02369FE8, void, self, value);
    gabi::store<u32>(gabi::ea(self) + 0x8Cu, self->field_0x6C);
    gabi::store<f32>(gabi::ea(self) + 0x7Cu, value);
    gabi::store<u32>(gabi::ea(self) + 0x90u, self->field_0x70);
    gabi::store<f32>(gabi::ea(self) + 0x78u, g_1003A0E4.get());
    gabi::store<u32>(gabi::ea(self) + 0x88u, self->field_0xA0);
    gabi::store<u32>(gabi::ea(self) + 0x84u, self->field_0x9C);
    gabi::store<u32>(gabi::ea(self) + 0x80u, self->field_0x98);
    gabi::store<u32>(gabi::ea(self) + 0x94u, self->field_0x74);
}

VERIFY(0x02369FE8, copyFieldBlock_02369FE8);
