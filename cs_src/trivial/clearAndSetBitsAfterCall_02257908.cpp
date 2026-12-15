#include "paintsplash.h"

struct Object02257908 {
    u8 _pad0x18[0x18];
    be<u32> mFlags0x18;
};

PAINTSPLASH_OFFSET(Object02257908, mFlags0x18, 0x18);

static Object02257908* clearAndSetBitsAfterCall02257908(void* self)
{
    PAINTSPLASH_FUNC(0x02257908, Object02257908*, self);
    Object02257908* result = gabi::call<Object02257908*>(0x0225B5D8, self);
    result->mFlags0x18 = (result->mFlags0x18 & 0xFFFFFFFAu) | 0xAu;
    return result;
}

VERIFY(0x02257908, clearAndSetBitsAfterCall02257908);
