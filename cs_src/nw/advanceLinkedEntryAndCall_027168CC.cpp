#include "paintsplash.h"
#include "Class_100AFB58.h"

static u32 advanceLinkedEntryAndCall_027168CC(Class_100AFB58* self)
{
    PAINTSPLASH_FUNC(0x027168CC, u32, self);
    u32 index = self->field_0x0; u32 entries = self->field_0xC; u32 current = self->field_0x24;
    u32 entry = entries + index * 0x88u;
    u32 added = gabi::load<u32>(entry + 4u); u32 limit = self->field_0x2C;
    current = current + added;
    self->field_0x24 = current;
    if (current == limit) self->field_0x24 = 0;
    return gabi::call<u32>(0x02711670, self);
}

VERIFY(0x027168CC, advanceLinkedEntryAndCall_027168CC);
