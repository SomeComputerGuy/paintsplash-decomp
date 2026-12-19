#include "paintsplash.h"
#include "Class_100AFB58.h"

static u32 resetEntryList_027117CC(Class_100AFB58* self)
{
    PAINTSPLASH_FUNC(0x027117CC, u32, self);
    u32 byteSize, base;
    (byteSize = self->field_0x8 * 0x88u, base = self->field_0xC, self->field_0x4 = 0, self->field_0x0 = 0);
    gabi::call<void>(0x0274DF3Cu, base, byteSize >> 2);
    (self->field_0x10 = 0xFFFFFFFFu, self->field_0x14 = 0xFFFFFFFFu);
    return 0;
}

VERIFY(0x027117CC, resetEntryList_027117CC);
