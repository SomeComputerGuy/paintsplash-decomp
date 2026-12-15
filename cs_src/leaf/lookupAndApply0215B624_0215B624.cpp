#include "paintsplash.h"

struct Object0215B624 {
    u8 _pad0x530[0x530];
    be<u32> mField0x530;
    be<u32> mField0x534;
};

PAINTSPLASH_OFFSET(Object0215B624, mField0x530, 0x530);
PAINTSPLASH_OFFSET(Object0215B624, mField0x534, 0x534);

static void lookupAndApply0215B624(Object0215B624* self, u32 arg2, f32 value)
{
    PAINTSPLASH_FUNC(0x0215B624, void, self, arg2, value);
    if ((self->mField0x530 | self->mField0x534) == 0) return;
    if (gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x530u) == 0) return;
    u32 inner = gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x530u);
    u32 linked = gabi::call<u32>(0x02134AD0, inner);
    gabi::call<void>(0x02163100, linked, arg2, value);
}

VERIFY(0x0215B624, lookupAndApply0215B624);
