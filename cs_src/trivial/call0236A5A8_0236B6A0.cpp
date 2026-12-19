#include "paintsplash.h"
#include "Class_1003A508.h"

static void call0236A5A8_0236B6A0(Class_1003A508* self)
{
    PAINTSPLASH_FUNC(0x0236B6A0, void, self);
    u32 field = self->field_0x10;
    gabi::call<void>(0x0236A5A8, field, 3u);
}
VERIFY(0x0236B6A0, call0236A5A8_0236B6A0);
