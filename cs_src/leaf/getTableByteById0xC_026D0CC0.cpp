#include "paintsplash.h"
#include "Class_026D06F4.h"

static u32 getTableByteById0xC_026D0CC0(Class_026D06F4* self)
{
    PAINTSPLASH_FUNC(0x026D0CC0, u32, self);
    u32 id = static_cast<u32>(self->field_0xC);
    if (id < 0x2201u || id > 0x2203u) return 0;
    return gabi::load<u8>(0x100A83BFu + id);
}

VERIFY(0x026D0CC0, getTableByteById0xC_026D0CC0);
