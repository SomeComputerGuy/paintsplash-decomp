#include "paintsplash.h"

struct Object021C6780 {
    u8 _pad0x18[0x18];
    be<u8> mField0x18;
};

PAINTSPLASH_OFFSET(Object021C6780, mField0x18, 0x18);

static void copyStringToField0x18_021C6780(Object021C6780* self, const char* source)
{
    PAINTSPLASH_FUNC(0x021C6780, void, self, source);
    if (source == nullptr) {
        self->mField0x18 = 0;
        return;
    }
    gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x18, source);
}

VERIFY(0x021C6780, copyStringToField0x18_021C6780);
