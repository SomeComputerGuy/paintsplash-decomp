#include "paintsplash.h"

struct Inner02301B08 {
    u8 _opaque;
};

struct Obj02301B08 {
    u8 _pad0x7C[0x7C];
    gptr<Inner02301B08> mField0x7C;
};

PAINTSPLASH_OFFSET(Obj02301B08, mField0x7C, 0x7C);

static void forwardField0x7CTo022F2DF0_02301B08(Obj02301B08* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02301B08, void, self, value);
    Inner02301B08* inner = self->mField0x7C.get();
    if (!inner) return;
    gabi::call<void>(0x022F2DF0, inner, value);
}

VERIFY(0x02301B08, forwardField0x7CTo022F2DF0_02301B08);
