#include "paintsplash.h"

struct Nested022F70E0 {
    u8 _pad0x14[0x14];
    be<u8> mByte0x14;
    u8 _pad0x15[0xF];
    be<f32> mFloat0x24;
};

struct Object022F70E0 {
    u8 _pad0x30[0x30];
    gptr<Nested022F70E0> mPtr0x30;
};

PAINTSPLASH_OFFSET(Nested022F70E0, mByte0x14, 0x14);
PAINTSPLASH_OFFSET(Nested022F70E0, mFloat0x24, 0x24);
PAINTSPLASH_OFFSET(Object022F70E0, mPtr0x30, 0x30);

static void setFloatAndFlagOnNested_022F70E0(Object022F70E0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022F70E0, void, self, value);
    Nested022F70E0* nested = self->mPtr0x30.get();
    if (!nested) return;
    nested->mFloat0x24 = value, nested = self->mPtr0x30.get(), nested->mByte0x14 = 1;
}

VERIFY(0x022F70E0, setFloatAndFlagOnNested_022F70E0);
