#include "paintsplash.h"

struct Object02301C44 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
    be<f32> mField0x2C;
    u8 _pad0x30[0x50];
    be<u32> mField0x80;
};

PAINTSPLASH_OFFSET(Object02301C44, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object02301C44, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02301C44, mField0x80, 0x80);

static void forwardUpdate_02301C44(Object02301C44* self, s32 argument)
{
    PAINTSPLASH_FUNC(0x02301C44, void, self, argument);
    u32 target = self->mField0x80;
    if (target == 0u) return;
    if (argument == 0) {
        if ((s32)gabi::call<s32>(0x022F7928, (u32)self->mField0x28, gabi::load<u32>(target)) == 0) return;
        target = self->mField0x80;
    }
    gabi::call<void>(0x022F7C54, (u32)self->mField0x28, gabi::load<u32>(target), (u32)argument, (f32)self->mField0x2C);
}

VERIFY(0x02301C44, forwardUpdate_02301C44);
