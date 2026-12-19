#include "paintsplash.h"
#include "Class_02358560.h"

static void setByteAt0x57Indexed_02358560(Class_02358560* self, u32 value, u32 index)
{
    PAINTSPLASH_FUNC(0x02358560, void, self, value, index);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    *gabi::at<be<u8>>(self->field_0x0 + offset + 0x57u) = static_cast<u8>(value);
}

VERIFY(0x02358560, setByteAt0x57Indexed_02358560);
