#include "paintsplash.h"

struct Object026407D8 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object026407D8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object026407D8, mField0x1C, 0x1C);

static void forwardFloatArgToObjectCalls_026407D8(Object026407D8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x026407D8, void, self, value);
    gabi::call<void>(0x0264065C, self, self->mField0x18.get(), value);
    gabi::call<void>(0x0264070C, self, self->mField0x1C.get(), value);
}

VERIFY(0x026407D8, forwardFloatArgToObjectCalls_026407D8);
