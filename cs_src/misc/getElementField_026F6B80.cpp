#include "paintsplash.h"
#include "Class_026F6B80.h"

static u32 getElementField_026F6B80(Class_026F6B80* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026F6B80, u32, self, index);
    if (self->field_0xC == 0) {
        return 0;
    }
    u32 elementBase = (u32)self->field_0x4;
    u32 base = gabi::call<u32>(0x026F2358, (u32)self->field_0x0);
    u32 word = gabi::load<u32>(elementBase + index * 12u + 8u);
    return base + 8u + word;
}

VERIFY(0x026F6B80, getElementField_026F6B80);
