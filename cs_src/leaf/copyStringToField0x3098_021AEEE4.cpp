#include "paintsplash.h"

struct Object021AEEE4 {
    u8 _pad0x3098[0x3098];
    be<u8> mField0x3098;
};

PAINTSPLASH_OFFSET(Object021AEEE4, mField0x3098, 0x3098);

static void copyStringToField0x3098_021AEEE4(Object021AEEE4* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEEE4, void, self, value);
    if (value == nullptr) {
        self->mField0x3098 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x3098u, value);
}

VERIFY(0x021AEEE4, copyStringToField0x3098_021AEEE4);
