#include "paintsplash.h"
#include "Class_1003A1AC.h"

static u32 call023683BCWithField0x10AndThree_0236A4D0(Class_1003A1AC* self)
{
    PAINTSPLASH_FUNC(0x0236A4D0, u32, self);
    return gabi::call<u32>(0x023683BC, (u32)self->field_0x10, 3u);
}

VERIFY(0x0236A4D0, call023683BCWithField0x10AndThree_0236A4D0);
