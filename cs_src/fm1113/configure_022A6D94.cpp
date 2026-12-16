#include "paintsplash.h"

struct Obj022A6D94 {
    u8 _pad0x0C[0x0C];
    be<u8> mByte0x0C;
    u8 _pad0x0D[0x02];
    be<u8> mByte0x0F;
    u8 _pad0x10[0x08];
    be<f32> mField0x18;
};

PAINTSPLASH_OFFSET(Obj022A6D94, mByte0x0C, 0x0C);
PAINTSPLASH_OFFSET(Obj022A6D94, mByte0x0F, 0x0F);
PAINTSPLASH_OFFSET(Obj022A6D94, mField0x18, 0x18);

static void configure022A6D94(Obj022A6D94* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x022A6D94, void, self, arg4, arg5, arg6);
    if ((s32)arg5 == 0) {
        self->mField0x18 = gabi::load<f32>(0x1002CE08u);
        if ((arg6 & 0x100u) != 0u) {
            self->mByte0x0F = 0;
        }
    } else if ((arg6 & 0x100u) != 0u) {
        self->mByte0x0F = 1;
    }
    u32 result = gabi::call<u32>(0x025DDDF4, self);
    u32 leading = (result != 0u) ? (u32)__builtin_clz(result) : 32u;
    self->mByte0x0C = (u8)(((leading << 27) | (leading >> 5)) & 0x07FFFFFFu);
}

VERIFY(0x022A6D94, configure022A6D94);
