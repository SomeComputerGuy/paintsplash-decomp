#include "paintsplash.h"

struct Object0263FB40 {
    be<u32> mName0x0;
    u8 _pad0x4[0x48];
    be<u8> mFlag0x4C;
};

PAINTSPLASH_OFFSET(Object0263FB40, mName0x0, 0);
PAINTSPLASH_OFFSET(Object0263FB40, mFlag0x4C, 0x4C);

static void setName0263FB40(Object0263FB40* self, u32 nameAddress, u32 mode, u32 fallbackAddress)
{
    PAINTSPLASH_FUNC(0x0263FB40, void, self, nameAddress, mode, fallbackAddress);
    if ((u32)self->mFlag0x4C != 0u) {
        return;
    }
    if (fallbackAddress != 0u) {
        gabi::call<void>(0x02661578, (u32)self->mName0x0, nameAddress, mode);
        return;
    }
    u32 existingAddress = gabi::call<u32>(0x026615F4, (u32)self->mName0x0, 0u);
    for (u32 offset = 0u;; ++offset) {
        u8 existingByte = gabi::load<u8>(existingAddress + offset), nameByte = gabi::load<u8>(nameAddress + offset);
        if (existingByte != nameByte) {
            break;
        }
        if (existingByte == 0u) {
            return;
        }
    }
    gabi::call<void>(0x02661578, (u32)self->mName0x0, nameAddress, mode);
}

VERIFY(0x0263FB40, setName0263FB40);
