#include "paintsplash.h"

struct Object021AEF00 {
    u8 _pad0x30F8[0x30F8];
    be<u8> mField0x30F8;
};

PAINTSPLASH_OFFSET(Object021AEF00, mField0x30F8, 0x30F8);

static void copyStringToField0x30F8_021AEF00(Object021AEF00* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEF00, void, self, value);
    if (value == nullptr) {
        self->mField0x30F8 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x30F8u, value);
}

VERIFY(0x021AEF00, copyStringToField0x30F8_021AEF00);
