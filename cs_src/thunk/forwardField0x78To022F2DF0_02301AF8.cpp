#include "paintsplash.h"

struct Inner02301AF8 {
    u8 _opaque;
};

struct Obj02301AF8 {
    u8 _pad0x78[0x78];
    gptr<Inner02301AF8> mField0x78;
};

PAINTSPLASH_OFFSET(Obj02301AF8, mField0x78, 0x78);

static void forwardField0x78To022F2DF0_02301AF8(Obj02301AF8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02301AF8, void, self, value);
    Inner02301AF8* inner = self->mField0x78.get();
    if (!inner) return;
    gabi::call<void>(0x022F2DF0, inner, value);
}

VERIFY(0x02301AF8, forwardField0x78To022F2DF0_02301AF8);
