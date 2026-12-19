#include "paintsplash.h"
#include "Class_021DC820.h"

static u32 allocPair021DC820(Class_021DC820* self, u32 count, u32 other)
{
    PAINTSPLASH_FUNC(0x021DC820, u32, self, count, other);
    self->field_0x4C = count;
    u32 firstSize = self->field_0x4C.get() * 0x0Cu;
    self->field_0x48 = self->field_0x4C.get() + firstSize - count * 0x0Cu;
    self->field_0x58 = other + self->field_0x48.get() - count;
    self->field_0x54 = self->field_0x58.get() + self->field_0x48.get() - count;
    u32 first = gabi::call<u32>(0x02414110, firstSize, 4u);
    self->field_0x50 = first;
    u32 secondSize = self->field_0x54.get() * 0x18u + self->field_0x50.get() - first;
    u32 second = gabi::call<u32>(0x02414110, secondSize, 4u);
    self->field_0x5C = second;
    return second;
}

VERIFY(0x021DC820, allocPair021DC820);
