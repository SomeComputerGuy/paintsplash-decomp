#include "paintsplash.h"

struct LinkedState023A3DB8 {
    u8 _pad0x101[0x101];
    be<u8> mField0x101;
    u8 _pad0x102;
    be<u8> mField0x103;
    be<f32> mField0x104;
    be<f32> mField0x108;
    be<u32> mField0x10C;
    be<u32> mField0x110;
};

struct LinkedStateOwner023A3DB8 {
    u8 _pad0xE0[0xE0];
    be<u32> mLinked;
};

PAINTSPLASH_OFFSET(LinkedStateOwner023A3DB8, mLinked, 0xE0);
PAINTSPLASH_OFFSET(LinkedState023A3DB8, mField0x101, 0x101);
PAINTSPLASH_OFFSET(LinkedState023A3DB8, mField0x103, 0x103);
PAINTSPLASH_OFFSET(LinkedState023A3DB8, mField0x104, 0x104);
PAINTSPLASH_OFFSET(LinkedState023A3DB8, mField0x108, 0x108);
PAINTSPLASH_OFFSET(LinkedState023A3DB8, mField0x10C, 0x10C);
PAINTSPLASH_OFFSET(LinkedState023A3DB8, mField0x110, 0x110);

static void initializeLinkedState_023A3DB8(LinkedStateOwner023A3DB8* self)
{
    PAINTSPLASH_FUNC(0x023A3DB8, void, self);
    gabi::at<LinkedState023A3DB8>(self->mLinked)->mField0x108 = gabi::load<f32>(0x1003F1A0u); gabi::at<LinkedState023A3DB8>(self->mLinked)->mField0x10C = gabi::load<u32>(0x100B525Cu); gabi::at<LinkedState023A3DB8>(self->mLinked)->mField0x110 = 0; gabi::at<LinkedState023A3DB8>(self->mLinked)->mField0x103 = 1;
    gabi::call<void>(0x023A3D98, self);
}

VERIFY(0x023A3DB8, initializeLinkedState_023A3DB8);
