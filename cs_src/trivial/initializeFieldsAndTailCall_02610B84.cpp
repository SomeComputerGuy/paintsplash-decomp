#include "paintsplash.h"
#include "Class_0260E93C.h"
#include "g_globals.h"

static u32 initializeFieldsAndTailCall_02610B84(Class_0260E93C* self)
{
    PAINTSPLASH_FUNC(0x02610B84, u32, self);
    f32 limit = g_1008F000.get();
    if (self->field_0x2C_f32 != limit) {
        f32 next = self->field_0x30_f32, constant = g_1008F988.get();
        self->field_0x34 = 4u, self->field_0x20_f32 = limit, self->field_0x28_f32 = next, self->field_0x24_f32 = constant, self->field_0x2C_f32 = limit;
    }
    f32 tail = g_1008F008.get();
    return gabi::call<u32>(0x025A1B34, 0x1008F98Cu, 0x1008F990u, 0u, 0x21u, limit, limit, tail);
}

VERIFY(0x02610B84, initializeFieldsAndTailCall_02610B84);
