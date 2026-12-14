#include "paintsplash.h"

struct Object021AEF70 {
    u8 _pad0x3178[0x3178];
    be<u8> mField0x3178;
};

PAINTSPLASH_OFFSET(Object021AEF70, mField0x3178, 0x3178);

static void copyStringToField0x3178_021AEF70(Object021AEF70* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEF70, void, self, value);
    if (value == nullptr) {
        self->mField0x3178 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x3178u, value);
}

VERIFY(0x021AEF70, copyStringToField0x3178_021AEF70);
