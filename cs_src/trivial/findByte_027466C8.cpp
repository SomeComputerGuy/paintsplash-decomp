#include "paintsplash.h"

static u8* findByte_027466C8(u8* buffer, u32 value, u32 length)
{
    PAINTSPLASH_FUNC(0x027466C8, u8*, buffer, value, length);
    if (length != 0u) {
        u32 target = value & 0xFFu; u32 pointer = gabi::ea(buffer);
        for (u32 i = 0u; i < length; i++) {
            if ((u32)gabi::load<u8>(pointer) == target) return gabi::at<u8>(pointer);
            pointer += 1u;
        }
    }
    return nullptr;
}

VERIFY(0x027466C8, findByte_027466C8);
