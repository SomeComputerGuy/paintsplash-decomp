#include "paintsplash.h"
#include "Class_02665EF8.h"

static void releaseSavedObject_02666C60(Class_02665EF8* self)
{
    PAINTSPLASH_FUNC(0x02666C60, void, self);
    s16 savedId = self->field_0x354;
    u32 found = gabi::call<u32>(0x02666BB4u, self, (u32)(s32)savedId);
    if (found == 0) return;
    gabi::call<void>(0x02674F68u, found);
    self->field_0x354 = -1;
}

VERIFY(0x02666C60, releaseSavedObject_02666C60);
