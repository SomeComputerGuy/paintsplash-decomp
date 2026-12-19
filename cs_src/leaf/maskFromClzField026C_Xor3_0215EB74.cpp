#include "paintsplash.h"
#include "Class_0215EB74.h"

static u32 maskFromClzField026C_Xor3_0215EB74(Class_0215EB74* self)
{
    PAINTSPLASH_FUNC(0x0215EB74, u32, self);
    u32 xored = self->field_0x26C ^ 3u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0215EB74, maskFromClzField026C_Xor3_0215EB74);
