#include "paintsplash.h"
#include "Class_022A24F4.h"
#include "g_globals.h"

static void resetFields_022A24F4(Class_022A24F4* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022A24F4, void, self, arg4);
    gabi::call<void>(0x023225C4, arg4, 0x23Du, 0u);
    gabi::call<void>(0x0226494C, arg4, 0u);
    gabi::call<void>(0x02264E74, arg4, 1u);
    gabi::call<void>(0x022A0AB0, self, arg4, 0u);
    if (self->field_0x0 != 0) {
        gabi::call<void>(0x02387890, self->field_0x0.get());
        self->field_0x0 = 0;
    }
    if (self->field_0x4 != 0) {
        gabi::call<void>(0x02387890, self->field_0x4.get());
        self->field_0x4 = 0;
    }
    f32 global = g_1002BD20.get();
    self->field_0x24 = global, self->field_0x18 = global, self->field_0x28 = global, self->field_0x1C = global, self->field_0xC = global, self->field_0x10 = global, self->field_0x30 = global;
    gabi::call<void>(0x02263480, arg4);
    gabi::call<void>(0x0225BD5C, arg4, global, global, global);
}

VERIFY(0x022A24F4, resetFields_022A24F4);
