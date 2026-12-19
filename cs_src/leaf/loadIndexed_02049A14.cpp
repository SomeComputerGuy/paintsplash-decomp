#include "paintsplash.h"
#include "Class_02049A14.h"

static u32 loadIndexed02049A14(Class_02049A14* self)
{
    PAINTSPLASH_FUNC(0x02049A14, u32, self);
    u32 table = gabi::load<u32>(self->field_0x0 + 0x40u);
    return gabi::load<u32>(table + ((self->field_0x4 << 2) & 0xFFFFFFFCu));
}

VERIFY(0x02049A14, loadIndexed02049A14);
