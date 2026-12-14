#include "paintsplash.h"

struct Object022A07C0 {
    u8 _pad0x4[0x4];
    be<u8> mField0x4;
};

PAINTSPLASH_OFFSET(Object022A07C0, mField0x4, 0x4);

static void storeByteAndCall022A0570IfZero_022A07C0(Object022A07C0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022A07C0, void, self, value);
    self->mField0x4 = (u8)value;
    if (value != 0u) return;
    gabi::call<void>(0x022A0570, self, gabi::load<f32>(0x1002BD20u));
}

VERIFY(0x022A07C0, storeByteAndCall022A0570IfZero_022A07C0);
