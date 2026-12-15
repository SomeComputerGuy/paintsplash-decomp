#include "paintsplash.h"

static u32 extractShiftedWord_0267F290(const u8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0267F290, u32, self, value);
    u32 base = gabi::ea(self) + 0x195D4u;
    u32 diff = gabi::load<u32>(base) - value; u32 word = gabi::load<u32>(base + 4u);
    if ((s32)diff < 0) {
        u32 table = gabi::load<u32>(base + 0x0Cu);
        u32 firstByte = gabi::load<u8>(table); u32 secondByte = gabi::load<u8>(table + 1u);
        u32 rotated = (((word << 16) | (word >> 16)) & 0xFFFF0000u) | secondByte;
        rotated = (rotated & 0xFFFF00FFu) | ((firstByte << 8) & 0xFF00u);
        word = (diff += 0x10u, rotated);
    }
    s32 signedWord = (s32)word;
    u32 shift = diff & 0x3Fu;
    if (shift > 31u) {
        return signedWord < 0 ? 0xFFFFFFFFu : 0u;
    }
    return (u32)(signedWord >> shift);
}

VERIFY(0x0267F290, extractShiftedWord_0267F290);
