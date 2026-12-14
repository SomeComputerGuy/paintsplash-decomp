#include "paintsplash.h"

struct Object021AEF8C {
    u8 _pad0x3198[0x3198];
    be<u8> mField0x3198;
};

PAINTSPLASH_OFFSET(Object021AEF8C, mField0x3198, 0x3198);

static void copyStringToField0x3198_021AEF8C(Object021AEF8C* self, const char* source)
{
    PAINTSPLASH_FUNC(0x021AEF8C, void, self, source);
    if (source == nullptr) {
        self->mField0x3198 = 0;
        return;
    }
    gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x3198, source);
}

VERIFY(0x021AEF8C, copyStringToField0x3198_021AEF8C);
