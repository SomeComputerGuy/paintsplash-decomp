#include "paintsplash.h"

struct Object022578D4 {
    u8 _pad0x18[0x18];
    be<u32> mFlags0x18;
};

PAINTSPLASH_OFFSET(Object022578D4, mFlags0x18, 0x18);

static Object022578D4* clearAndSetBitsAfterCall022578D4(void* self)
{
    PAINTSPLASH_FUNC(0x022578D4, Object022578D4*, self);
    Object022578D4* result = gabi::call<Object022578D4*>(0x0225B5D8, self);
    result->mFlags0x18 = (result->mFlags0x18 & 0xFFFFFFFAu) | 0xAu;
    return result;
}

VERIFY(0x022578D4, clearAndSetBitsAfterCall022578D4);
