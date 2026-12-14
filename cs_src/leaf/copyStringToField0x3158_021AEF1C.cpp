#include "paintsplash.h"

struct Object021AEF1C {
    u8 _pad0x3158[0x3158];
    be<u8> mField0x3158;
};

PAINTSPLASH_OFFSET(Object021AEF1C, mField0x3158, 0x3158);

static void copyStringToField0x3158_021AEF1C(Object021AEF1C* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEF1C, void, self, value);
    if (value == nullptr) {
        self->mField0x3158 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x3158u, value);
}

VERIFY(0x021AEF1C, copyStringToField0x3158_021AEF1C);
