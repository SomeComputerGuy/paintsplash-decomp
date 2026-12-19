#include "paintsplash.h"
#include "Class_022C4FEC.h"

static void updateObject022C4FEC(Class_022C4FEC* self, u32 value, u32 flags)
{
    PAINTSPLASH_FUNC(0x022C4FEC, void, self, value, flags);
    if (flags >= 0x10u) {
        self->field_0xA44 = (u8)value;
    }
    if (value == 0 && self->field_0xBA8.get() != 0) {
        u32 inner = self->field_0xB94;
        if (inner == 0 || gabi::load<u32>(inner + 0x8u) != self->field_0xB98.get()) {
            gabi::call<void>(0x0224D908, 0x16u, gabi::ea(self), 0u);
        }
    }
    u32 stored = 0;
    if ((flags & 0x100u) != 0) {
        stored = value & 0xFFu;
    }
    self->field_0xA45 = (u8)stored;
    gabi::call<void>(0x02261C58, self, value, flags);
}

VERIFY(0x022C4FEC, updateObject022C4FEC);
