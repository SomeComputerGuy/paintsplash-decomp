#include "paintsplash.h"

struct Ctx0230FA6C {
    u8 _pad0x48[0x48];
    be<s32> mField0x48;
    be<s32> mField0x4C;
};

struct Self0230FA6C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Ctx0230FA6C, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Ctx0230FA6C, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Self0230FA6C, mField0xC, 0xC);

static void pushFloats_0230FA6C(Self0230FA6C* self)
{
    PAINTSPLASH_FUNC(0x0230FA6C, void, self);
    Ctx0230FA6C* first = gabi::call<Ctx0230FA6C*>(0x02306A94, self);
    u8* firstOther = gabi::call<u8*>(0x02306A78, self);
    f32 value1 = (f32)(f64)first->mField0x48;
    gabi::call<void>(0x02301AF8, firstOther, value1);
    Ctx0230FA6C* second = gabi::call<Ctx0230FA6C*>(0x02306A94, self);
    u8* secondOther = gabi::call<u8*>(0x02306A78, self);
    f32 value2 = (f32)(f64)second->mField0x4C;
    gabi::call<void>(0x02301B08, secondOther, value2);
    self->mField0xC = 5u;
}

VERIFY(0x0230FA6C, pushFloats_0230FA6C);
