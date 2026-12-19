#include "paintsplash.h"
#include "Class_02353F04.h"

static void invalidateAndClearRange_02353F04(Class_02353F04* self)
{
    PAINTSPLASH_FUNC(0x02353F04, void, self);
    self->field_0x8 = self->field_0x8 | 12u, gabi::tail_ptr<void>(0xC00043F0, (u32)self->field_0x0, ((u32)self->field_0x6 * 56u + 63u) & ~63u);
}

VERIFY(0x02353F04, invalidateAndClearRange_02353F04);
