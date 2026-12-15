#include "paintsplash.h"

struct Self026A117C {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Self026A117C, mField0x18, 0x18);

static s32 findStringIndex_026A117C(Self026A117C* self, u32 text)
{
    PAINTSPLASH_FUNC(0x026A117C, s32, self, text);
    if (self == nullptr) {
        return -1;
    }
    u32 end = text;
    while (gabi::load<u8>(end) != 0) {
        ++end;
    }
    u32 found = gabi::call<u32>(0x026A109C, self, text, end - text);
    if (found == 0) {
        return -1;
    }
    return (s32)(found - (gabi::ea(self) + 0x18u)) >> 4;
}

VERIFY(0x026A117C, findStringIndex_026A117C);
