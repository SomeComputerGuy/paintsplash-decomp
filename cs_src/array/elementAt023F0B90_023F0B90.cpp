#include "paintsplash.h"
#include "Class_023F0B90.h"

static u32* elementAt023F0B90_023F0B90(Class_023F0B90* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023F0B90, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + index * 0x24);
}

VERIFY(0x023F0B90, elementAt023F0B90_023F0B90);
