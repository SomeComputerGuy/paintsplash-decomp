#include "paintsplash.h"
#include "Class_023583D0.h"

static u8* getEntryPlus8Indexed_023585C4(Class_023583D0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023585C4, u8*, self, index);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    return gabi::at<u8>(self->field_0x0 + offset + 0x8u);
}

VERIFY(0x023585C4, getEntryPlus8Indexed_023585C4);
