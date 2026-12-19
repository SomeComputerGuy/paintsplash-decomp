#include "paintsplash.h"
#include "Class_1003A4F0.h"

static void call0236A558_0236B694(Class_1003A4F0* self)
{
    PAINTSPLASH_FUNC(0x0236B694, void, self);
    u32 field = self->field_0x10;
    gabi::call<void>(0x0236A558, field, 3u);
}
VERIFY(0x0236B694, call0236A558_0236B694);
