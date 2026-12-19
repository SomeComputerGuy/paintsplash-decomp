#include "paintsplash.h"
#include "Class_0263FB40.h"

static void setName0263FB40(Class_0263FB40* self, u32 nameAddress, u32 mode, u32 fallbackAddress)
{
    PAINTSPLASH_FUNC(0x0263FB40, void, self, nameAddress, mode, fallbackAddress);
    if ((u32)self->field_0x4C != 0u) {
        return;
    }
    if (fallbackAddress != 0u) {
        gabi::call<void>(0x02661578, (u32)self->field_0x0, nameAddress, mode);
        return;
    }
    u32 existingAddress = gabi::call<u32>(0x026615F4, (u32)self->field_0x0, 0u);
    for (u32 offset = 0u;; ++offset) {
        u8 existingByte = gabi::load<u8>(existingAddress + offset), nameByte = gabi::load<u8>(nameAddress + offset);
        if (existingByte != nameByte) {
            break;
        }
        if (existingByte == 0u) {
            return;
        }
    }
    gabi::call<void>(0x02661578, (u32)self->field_0x0, nameAddress, mode);
}

VERIFY(0x0263FB40, setName0263FB40);
