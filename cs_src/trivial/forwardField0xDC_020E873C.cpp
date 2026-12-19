#include "paintsplash.h"
#include "Class_020E873C.h"

static void forwardField0xDC_020E873C(Class_020E873C* self, u32 value4, u32 value5, u32 index)
{
    PAINTSPLASH_FUNC(0x020E873C, void, self, value4, value5, index);
    u32 entry = gabi::load<u32>(self->field_0x4A8.get() + (index << 2));
    u32 field0xDC = gabi::load<u32>(entry + 0xDCu);
    gabi::call<void>(0x020D7A64, self, value4, value5, field0xDC, entry);
}

VERIFY(0x020E873C, forwardField0xDC_020E873C);
