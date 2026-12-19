#include "paintsplash.h"
#include "Class_022A4E9C.h"

static u32 checkLinkedField_022A4E9C(Class_022A4E9C* self, u32 unusedArgR4)
{
    PAINTSPLASH_FUNC(0x022A4E9C, u32, self, unusedArgR4);
    if (self->field_0x10 == 0) {
        return 0;
    }
    u32 linked = self->field_0xC;
    if (linked == 0) {
        return 0;
    }
    if (gabi::call<u32>(0x022A6F30, linked) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x022A4E9C, checkLinkedField_022A4E9C);
