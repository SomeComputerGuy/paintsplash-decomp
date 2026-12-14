#include "paintsplash.h"

struct Object021AEF38 {
    u8 _pad0x3118[0x3118];
    be<u8> mField0x3118;
};

PAINTSPLASH_OFFSET(Object021AEF38, mField0x3118, 0x3118);

static void copyStringToField0x3118_021AEF38(Object021AEF38* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEF38, void, self, value);
    if (value == nullptr) {
        self->mField0x3118 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x3118u, value);
}

VERIFY(0x021AEF38, copyStringToField0x3118_021AEF38);
