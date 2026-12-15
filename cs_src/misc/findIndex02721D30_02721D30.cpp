#include "paintsplash.h"

static s32 findIndex02721D30(u32 object, u32 key)
{
    PAINTSPLASH_FUNC(0x02721D30, s32, object, key);
    if ((s32)key < 0) return -1;
    for (u32 index = 1; index <= 3; index++) {
        if (gabi::call<u32>(0x02720344, object, index) == key) return (s32)index;
    }
    return -1;
}

VERIFY(0x02721D30, findIndex02721D30);
