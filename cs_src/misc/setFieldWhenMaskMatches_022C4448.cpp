#include "paintsplash.h"

struct Self022C4448 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    u8 _pad0x30[0x978 - 0x30];
    be<u32> mField0x978;
};

PAINTSPLASH_OFFSET(Self022C4448, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Self022C4448, mField0x978, 0x978);

static constexpr u32 kCallGlobal = 0x100B4EF4;

static void setFieldWhenMaskMatches022C4448(Self022C4448* self, u32 index)
{
    PAINTSPLASH_FUNC(0x022C4448, void, self, index);
    u32 current = self->mField0x978, mask = (index & 0x20u) != 0 ? 0u : (1u << (index & 31u));
    if (current == index) {
        return;
    }
    Self022C4448* inner = gabi::call<Self022C4448*>(0x0225B5D8, self);
    if ((inner->mField0x2C & mask) == 0) {
        return;
    }
    self->mField0x978 = index;
    gabi::call<void>(0x022C120C, gabi::load<u32>(kCallGlobal), 8u, self, 0u);
}

VERIFY(0x022C4448, setFieldWhenMaskMatches022C4448);
