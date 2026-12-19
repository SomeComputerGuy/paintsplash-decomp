#include "paintsplash.h"
#include "Class_022683A0.h"

static void updateFieldWhenChanged_022683A0(Class_022683A0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022683A0, void, self, argument);
    if (self->field_0x950 == 0) {
        u32 created = gabi::call<u32>(0x02413DAC, 0x1Cu);
        if (created != 0) {
            created = gabi::call<u32>(0x0224FBD8, created);
        }
        u32 current = self->field_0x950;
        if (current != created) {
            gabi::call<void>(0x0241406C, current); self->field_0x950 = created;
        }
    }
    u32 result = gabi::call<u32>(0x022040A4, argument); u32 field = self->field_0x950; gabi::call<void>(0x0224FC34, field, result);
}
VERIFY(0x022683A0, updateFieldWhenChanged_022683A0);
