#include "paintsplash.h"

struct Object021AEEC8 {
    u8 _pad0x3078[0x3078];
    be<u8> mField0x3078;
};

PAINTSPLASH_OFFSET(Object021AEEC8, mField0x3078, 0x3078);

static void copyStringToField0x3078_021AEEC8(Object021AEEC8* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEEC8, void, self, value);
    if (value == nullptr) {
        self->mField0x3078 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x3078u, value);
}

VERIFY(0x021AEEC8, copyStringToField0x3078_021AEEC8);
