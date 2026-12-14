#include "paintsplash.h"

struct Object021AEF54 {
    u8 _pad0x3138[0x3138];
    be<u8> mField0x3138;
};

PAINTSPLASH_OFFSET(Object021AEF54, mField0x3138, 0x3138);

static void copyStringToField0x3138_021AEF54(Object021AEF54* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEF54, void, self, value);
    if (value == nullptr) {
        self->mField0x3138 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x3138u, value);
}

VERIFY(0x021AEF54, copyStringToField0x3138_021AEF54);
