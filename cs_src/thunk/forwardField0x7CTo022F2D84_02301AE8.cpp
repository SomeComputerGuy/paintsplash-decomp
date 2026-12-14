#include "paintsplash.h"

struct Inner02301AE8 {
    u8 _opaque;
};

struct Obj02301AE8 {
    u8 _pad0x7C[0x7C];
    gptr<Inner02301AE8> mField0x7C;
};

PAINTSPLASH_OFFSET(Obj02301AE8, mField0x7C, 0x7C);

static void forwardField0x7CTo022F2D84_02301AE8(Obj02301AE8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02301AE8, void, self, value);
    Inner02301AE8* inner = self->mField0x7C.get();
    if (!inner) return;
    gabi::call<void>(0x022F2D84, inner, value);
}

VERIFY(0x02301AE8, forwardField0x7CTo022F2D84_02301AE8);
