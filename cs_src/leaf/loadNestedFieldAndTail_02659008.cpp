#include "paintsplash.h"
#include "Class_02659008.h"

static u32 loadNestedFieldAndTail_02659008(Class_02659008* self)
{
    PAINTSPLASH_FUNC(0x02659008, u32, self);
    u32 nested = gabi::load<u32>(self->field_0x48 + 0x10u);
    return gabi::tail_ptr<u32>(0x02679694u, (u32)self->field_0x18, nested, 0u, 0xFFFFFFFFu);
}

VERIFY(0x02659008, loadNestedFieldAndTail_02659008);
