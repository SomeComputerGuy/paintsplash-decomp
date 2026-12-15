#include "paintsplash.h"

struct Self022B6830 {
    u8 _pad0x74[0x74];
    be<u32> mField0x74;
    u8 _pad0x78[0xC];
    be<u32> mField0x84;
    be<u32> mField0x88;
    be<u32> mField0x8C;
    be<u32> mField0x90;
    be<u32> mField0x94;
    be<u32> mField0x98;
    be<u32> mField0x9C;
    be<u32> mField0xA0;
    be<u32> mField0xA4;
};

PAINTSPLASH_OFFSET(Self022B6830, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Self022B6830, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Self022B6830, mField0x88, 0x88);
PAINTSPLASH_OFFSET(Self022B6830, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Self022B6830, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Self022B6830, mField0x94, 0x94);
PAINTSPLASH_OFFSET(Self022B6830, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Self022B6830, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Self022B6830, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(Self022B6830, mField0xA4, 0xA4);

static void applyToAllChildren022B6830(Self022B6830* self, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x022B6830, void, self, argR4, argR5);
    gabi::call<void>(0x022ED054, self->mField0x88.get(), argR4, argR5);
    gabi::call<void>(0x02323854, self->mField0x74.get(), argR4, argR5);
    gabi::call<void>(0x0225165C, self->mField0x8C + 12u, argR4, argR5);
    gabi::call<void>(0x0225165C, self->mField0x90 + 12u, argR4, argR5);
    gabi::call<void>(0x022C9DFC, self->mField0x98.get(), argR4, argR5);
    gabi::call<void>(0x022C910C, self->mField0x9C.get(), argR4, argR5);
    gabi::call<void>(0x022DD4D0, self->mField0x94.get(), argR4, argR5);
    gabi::call<void>(0x022C6F2C, self->mField0xA0.get(), argR4, argR5);
    gabi::call<void>(0x02245F98, self->mField0xA4.get(), argR4, argR5);
    gabi::call<void>(0x022906CC, self->mField0x84.get(), argR4, argR5);
    if ((argR5 & 8u) != 0) {
        f32 global = gabi::load<f32>(0x1002F1ECu);
        if (argR4 == 0) {
            gabi::call<void>(0x025A401C, global);
        } else {
            gabi::call<void>(0x025A4010, global);
        }
    }
}

VERIFY(0x022B6830, applyToAllChildren022B6830);
