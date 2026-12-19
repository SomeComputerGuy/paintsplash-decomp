#include "paintsplash.h"
#include "Class_021BF57C.h"

static u32 getTableEntryByField0x2BD0_021BF57C(Class_021BF57C* self)
{
    PAINTSPLASH_FUNC(0x021BF57C, u32, self);
    return gabi::load<u32>(0x100B3EE4u + ((self->field_0x2BD0 << 2) & 0xFFFFFFFCu));
}

VERIFY(0x021BF57C, getTableEntryByField0x2BD0_021BF57C);
