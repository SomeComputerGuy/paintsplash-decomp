#include "paintsplash.h"
#include "Class_02339134.h"

static void call0233DC00_02339134(Class_02339134* self)
{
    PAINTSPLASH_FUNC(0x02339134, void, self);
    u32 field = self->field_0x8;
    gabi::call<void>(0x0233DC00, field, self);
}
VERIFY(0x02339134, call0233DC00_02339134);
