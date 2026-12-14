#include "paintsplash.h"

struct Object021ACDA8 {
    u8 _pad0x33A4[0x33A4];
    be<u16> mField0x33A4;
};

PAINTSPLASH_OFFSET(Object021ACDA8, mField0x33A4, 0x33A4);

static void copyWideStringToField0x33A4_021ACDA8(Object021ACDA8* self, const u16* value)
{
    PAINTSPLASH_FUNC(0x021ACDA8, void, self, value);
    if (value == nullptr) {
        self->mField0x33A4 = 0;
        return;
    }
    gabi::call<void>(0x0274642C, gabi::ea(self) + 0x33A4u, value);
}

VERIFY(0x021ACDA8, copyWideStringToField0x33A4_021ACDA8);
