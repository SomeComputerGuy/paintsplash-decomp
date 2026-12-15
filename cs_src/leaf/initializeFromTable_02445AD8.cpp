#include "paintsplash.h"

struct Object02445AD8 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    u8 _pad0x3C[0x88];
    be<u32> mField0xC4;
};

PAINTSPLASH_OFFSET(Object02445AD8, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object02445AD8, mField0xC4, 0xC4);

static void initializeFromTable02445AD8(Object02445AD8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02445AD8, void, self, index);
    u32 rotatedIndex = ((index << 3) | (index >> 29)) & 0xFFFFFFF8u;
    gabi::call<void>(0x0245204C, self->mField0x38 + 0x50u, gabi::load<u32>(0x10048A2Cu + rotatedIndex));
    self->mField0xC4 = 4;
    gabi::call<void>(0x025A2570, gabi::load<f32>(0x10049138u));
}

VERIFY(0x02445AD8, initializeFromTable02445AD8);
