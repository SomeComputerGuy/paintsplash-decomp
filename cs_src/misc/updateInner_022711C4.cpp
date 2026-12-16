#include "paintsplash.h"

struct Self022711C4 {
    u8 _pad0xF0[0xF0];
    be<u32> mField0xF0;
    u8 _pad0x184[0x184 - 0xF4];
    be<u8> mField0x184;
};
PAINTSPLASH_OFFSET(Self022711C4, mField0xF0, 0xF0);
PAINTSPLASH_OFFSET(Self022711C4, mField0x184, 0x184);
static void updateInner022711C4(Self022711C4* self)
{
    PAINTSPLASH_FUNC(0x022711C4, void, self);
    if (gabi::call<u32>(0x021C7688, self->mField0xF0.get(), 0u) == 0) {
        return;
    }
    u32 result = gabi::call<u32>(0x0227116C, self);
    if (result == 0) {
        return;
    }
    gabi::call<void>(0x021C76A0, self->mField0xF0.get(), result, 0u, self->mField0x184.get());
}
VERIFY(0x022711C4, updateInner022711C4);
