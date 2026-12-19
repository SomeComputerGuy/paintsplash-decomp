#include "paintsplash.h"
#include "Class_02254644.h"

static void updateField0x20IfNeeded_0225461C(Class_02254644* self, u32 index, u32 flag)
{
    PAINTSPLASH_FUNC(0x0225461C, void, self, index, flag);
    if (self->field_0x20 != 0 && (s32)flag == 0) {
        return;
    }
    self->field_0x20 = self->field_0x18 + (index << 4);
}

VERIFY(0x0225461C, updateField0x20IfNeeded_0225461C);
