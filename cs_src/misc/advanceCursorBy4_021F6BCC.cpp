#include "paintsplash.h"
#include "Class_021F6BCC.h"

static u32 advanceCursorBy4_021F6BCC(Class_021F6BCC* self)
{
    PAINTSPLASH_FUNC(0x021F6BCC, u32, self);
    u32 current = self->field_0x0.get();
    self->field_0x0 = current + 4u;
    return current;
}

VERIFY(0x021F6BCC, advanceCursorBy4_021F6BCC);
