#include "paintsplash.h"

struct Object021C8EF4 {
    u8 _pad0x88[0x88];
    be<u32> mFlags0x88;
};

PAINTSPLASH_OFFSET(Object021C8EF4, mFlags0x88, 0x88);

static Object021C8EF4* setBitIfReturnedObjectNonNull021C8EF4(void* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x021C8EF4, Object021C8EF4*, self, arg);
    Object021C8EF4* result = gabi::call<Object021C8EF4*>(0x021C888C, self);
    if (result != nullptr) {
        result->mFlags0x88 = (result->mFlags0x88 & 0xFF7FFFFFu) | ((arg & 1u) << 23);
    }
    return result;
}

VERIFY(0x021C8EF4, setBitIfReturnedObjectNonNull021C8EF4);
