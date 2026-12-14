#include "paintsplash.h"

struct Object021AD8DC {
    u8 _pad0x2FD8[0x2FD8];
    be<u8> mField0x2FD8;
};

PAINTSPLASH_OFFSET(Object021AD8DC, mField0x2FD8, 0x2FD8);

static void copyStringToField0x2FD8_021AD8DC(Object021AD8DC* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AD8DC, void, self, value);
    if (value == nullptr) {
        self->mField0x2FD8 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x2FD8u, value);
}

VERIFY(0x021AD8DC, copyStringToField0x2FD8_021AD8DC);
