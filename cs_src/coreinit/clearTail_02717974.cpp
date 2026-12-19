#include "paintsplash.h"
#include "Class_02717974.h"

static void clearTail_02717974(Class_02717974* self)
{
    PAINTSPLASH_FUNC(0x02717974, void, self);
    gabi::call<void*>(0xc0004898, (u8*)self + 0x30, 0, 4u), self->field_0x34 = 0, self->field_0x36 = 0, self->field_0x38 = 0, self->field_0x39 = 0;
}

VERIFY(0x02717974, clearTail_02717974);
