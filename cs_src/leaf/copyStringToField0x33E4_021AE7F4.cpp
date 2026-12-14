#include "paintsplash.h"

struct Object021AE7F4 {
    u8 _pad0x33E4[0x33E4];
    be<u8> mField0x33E4;
};

PAINTSPLASH_OFFSET(Object021AE7F4, mField0x33E4, 0x33E4);

static void copyStringToField0x33E4_021AE7F4(Object021AE7F4* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AE7F4, void, self, value);
    if (value == nullptr) {
        self->mField0x33E4 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x33E4u, value);
}

VERIFY(0x021AE7F4, copyStringToField0x33E4_021AE7F4);
