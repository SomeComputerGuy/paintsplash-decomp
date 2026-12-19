#include "paintsplash.h"
#include "Class_023045D8.h"

static u32 maskedClzFromField0x1CXor1_023045D8(Class_023045D8* self)
{
    PAINTSPLASH_FUNC(0x023045D8, u32, self);
    u32 xored = self->field_0x1C ^ 1u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x023045D8, maskedClzFromField0x1CXor1_023045D8);
