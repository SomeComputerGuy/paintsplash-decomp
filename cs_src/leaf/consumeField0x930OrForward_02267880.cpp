#include "paintsplash.h"
#include "Class_1002A810.h"
#include "g_globals.h"

static u32 consumeField0x930OrForward_02267880(Class_1002A810* self)
{
    PAINTSPLASH_FUNC(0x02267880, u32, self);
    u32 field = self->field_0x930;
    if (field == 0u) {
        return field;
    }
    return gabi::call<u32>(0x02259128, field, self, gabi::load<f32>(g_100B5F30.get() + 0x88u));
}

VERIFY(0x02267880, consumeField0x930OrForward_02267880);
