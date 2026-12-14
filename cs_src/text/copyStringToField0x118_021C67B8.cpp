#include "paintsplash.h"

struct Object021C67B8 {
    u8 _pad0x118[0x118];
    be<u8> mField0x118;
};

PAINTSPLASH_OFFSET(Object021C67B8, mField0x118, 0x118);

static void copyStringToField0x118_021C67B8(Object021C67B8* self, const char* source)
{
    PAINTSPLASH_FUNC(0x021C67B8, void, self, source);
    if (source == nullptr) {
        self->mField0x118 = 0;
        return;
    }
    gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x118, source);
}

VERIFY(0x021C67B8, copyStringToField0x118_021C67B8);
