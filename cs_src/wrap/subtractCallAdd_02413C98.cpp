#include "paintsplash.h"

static f32 subtractCallAdd_02413C98(u32 self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02413C98, f32, self, first, second);
    f32 result = gabi::call<f32>(0x02413BF0, self, second - first);
    return first + result;
}

VERIFY(0x02413C98, subtractCallAdd_02413C98);
