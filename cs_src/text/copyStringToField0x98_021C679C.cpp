#include "paintsplash.h"

struct Object021C679C {
    u8 _pad0x98[0x98];
    be<u8> mField0x98;
};

PAINTSPLASH_OFFSET(Object021C679C, mField0x98, 0x98);

static void copyStringToField0x98_021C679C(Object021C679C* self, const char* source)
{
    PAINTSPLASH_FUNC(0x021C679C, void, self, source);
    if (source == nullptr) {
        self->mField0x98 = 0;
        return;
    }
    gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x98, source);
}

VERIFY(0x021C679C, copyStringToField0x98_021C679C);
