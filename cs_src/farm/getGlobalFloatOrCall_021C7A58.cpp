#include "paintsplash.h"

struct Holder021C7A58 {
    u8 _pad0x00[0x9C];
    be<u32> mField0x9C;
};

PAINTSPLASH_OFFSET(Holder021C7A58, mField0x9C, 0x9C);

static f32 getGlobalFloatOrCall_021C7A58(Holder021C7A58* self, u32 other)
{
    PAINTSPLASH_FUNC(0x021C7A58, f32, self, other);
    u32 value = self->mField0x9C;
    if (value == 0u) {
        return gabi::load<f32>(0x100217ECu);
    }
    return gabi::tail_ptr<f32>(0x0235854Cu, value, other);
}

VERIFY(0x021C7A58, getGlobalFloatOrCall_021C7A58);
