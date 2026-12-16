#include "paintsplash.h"

struct Holder022578A4 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Holder022578A4, mField0x18, 0x18);

static Holder022578A4* setField0x18Bit0ClearBits1To3_022578A4(Holder022578A4* self)
{
    PAINTSPLASH_FUNC(0x022578A4, Holder022578A4*, self);
    Holder022578A4* holder = gabi::call<Holder022578A4*>(0x0225B5D8, self);
    u32 value = holder->mField0x18;
    holder->mField0x18 = (value & 0xFFFFFFF1u) | 1u;
    return holder;
}

VERIFY(0x022578A4, setField0x18Bit0ClearBits1To3_022578A4);
