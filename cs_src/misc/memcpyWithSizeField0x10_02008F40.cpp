#include "paintsplash.h"
#include "Class_02008F40.h"

static u8* memcpyWithSizeField0x10_02008F40(Class_02008F40* self, u8* dst, u8* src)
{
    PAINTSPLASH_FUNC(0x02008F40, u8*, self, dst, src);
    return gabi::call<u8*>(0xC0004888, dst, src, (u32)self->field_0x10);
}

VERIFY(0x02008F40, memcpyWithSizeField0x10_02008F40);
