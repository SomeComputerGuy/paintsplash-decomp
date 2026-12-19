#include "paintsplash.h"
#include "Class_02269EA0.h"

struct OpaqueObject_02269EA0 {
    u8 _opaque;
};

static void conditionalByteCall_02269EA0(Class_02269EA0* self, OpaqueObject_02269EA0* target)
{
    PAINTSPLASH_FUNC(0x02269EA0, void, self, target);
    if (gabi::call<u32>(0x021C888C, target) != 0) {
        gabi::call<void>(0x021C8ADC, target, (u32)self->field_0x4, (u32)self->field_0x5);
    }
}

VERIFY(0x02269EA0, conditionalByteCall_02269EA0);
