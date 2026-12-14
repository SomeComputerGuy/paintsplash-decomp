#include "paintsplash.h"

struct Inner02301AD8 {
    u8 _opaque;
};

struct Obj02301AD8 {
    u8 _pad0x78[0x78];
    gptr<Inner02301AD8> mField0x78;
};

PAINTSPLASH_OFFSET(Obj02301AD8, mField0x78, 0x78);

static void forwardField0x78To022F2D84_02301AD8(Obj02301AD8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02301AD8, void, self, value);
    Inner02301AD8* inner = self->mField0x78.get();
    if (!inner) return;
    gabi::call<void>(0x022F2D84, inner, value);
}

VERIFY(0x02301AD8, forwardField0x78To022F2D84_02301AD8);
