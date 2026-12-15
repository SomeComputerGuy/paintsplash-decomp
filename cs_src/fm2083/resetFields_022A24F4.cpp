#include "paintsplash.h"

struct Self_022A24F4 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    u8 _pad0x08[4];
    be<f32> mFloat0x0C;
    be<f32> mFloat0x10;
    u8 _pad0x14[4];
    be<f32> mFloat0x18;
    be<f32> mFloat0x1C;
    u8 _pad0x20[4];
    be<f32> mFloat0x24;
    be<f32> mFloat0x28;
    u8 _pad0x2C[4];
    be<f32> mFloat0x30;
};

PAINTSPLASH_OFFSET(Self_022A24F4, mWord0x00, 0x00);
PAINTSPLASH_OFFSET(Self_022A24F4, mWord0x04, 0x04);
PAINTSPLASH_OFFSET(Self_022A24F4, mFloat0x0C, 0x0C);
PAINTSPLASH_OFFSET(Self_022A24F4, mFloat0x10, 0x10);
PAINTSPLASH_OFFSET(Self_022A24F4, mFloat0x18, 0x18);
PAINTSPLASH_OFFSET(Self_022A24F4, mFloat0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self_022A24F4, mFloat0x24, 0x24);
PAINTSPLASH_OFFSET(Self_022A24F4, mFloat0x28, 0x28);
PAINTSPLASH_OFFSET(Self_022A24F4, mFloat0x30, 0x30);

static void resetFields_022A24F4(Self_022A24F4* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022A24F4, void, self, arg4);
    gabi::call<void>(0x023225C4, arg4, 0x23Du, 0u);
    gabi::call<void>(0x0226494C, arg4, 0u);
    gabi::call<void>(0x02264E74, arg4, 1u);
    gabi::call<void>(0x022A0AB0, self, arg4, 0u);
    if (self->mWord0x00 != 0) {
        gabi::call<void>(0x02387890, self->mWord0x00.get());
        self->mWord0x00 = 0;
    }
    if (self->mWord0x04 != 0) {
        gabi::call<void>(0x02387890, self->mWord0x04.get());
        self->mWord0x04 = 0;
    }
    f32 global = gabi::load<f32>(0x1002BD20);
    self->mFloat0x24 = global, self->mFloat0x18 = global, self->mFloat0x28 = global, self->mFloat0x1C = global, self->mFloat0x0C = global, self->mFloat0x10 = global, self->mFloat0x30 = global;
    gabi::call<void>(0x02263480, arg4);
    gabi::call<void>(0x0225BD5C, arg4, global, global, global);
}

VERIFY(0x022A24F4, resetFields_022A24F4);
