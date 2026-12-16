#include "paintsplash.h"

struct Self0215D104 {
    u8 _pad0x9FC[0x9FC];
    be<f32> mField0x9FC;
    be<f32> mField0xA00;
    be<f32> mField0xA04;
    be<u8> mField0xA08;
};

PAINTSPLASH_OFFSET(Self0215D104, mField0x9FC, 0x9FC);
PAINTSPLASH_OFFSET(Self0215D104, mField0xA00, 0xA00);
PAINTSPLASH_OFFSET(Self0215D104, mField0xA08, 0xA08);

static void initBlocks_0215D104(Self0215D104* self)
{
    PAINTSPLASH_FUNC(0x0215D104, void, self);
    gabi::call<void>(0x02152760, self);
    u8* base = reinterpret_cast<u8*>(self);
    gabi::call<void>(0x02746684, base + 0x6F8, gabi::at<u8>(gabi::load<u32>(0x100B3B78u)));
    gabi::call<void>(0x02746684, base + 0x778, gabi::at<u8>(gabi::load<u32>(0x100B3B7Cu)));
    gabi::call<void>(0x02746684, base + 0x7F8, gabi::at<u8>(gabi::load<u32>(0x100B3B80u)));
    gabi::call<void>(0x02746684, base + 0x878, gabi::at<u8>(gabi::load<u32>(0x100B3B84u)));
    gabi::call<void>(0x02746684, base + 0x8F8, gabi::at<u8>(gabi::load<u32>(0x100B3B88u)));
    gabi::call<void>(0x02746684, base + 0x978, gabi::at<u8>(gabi::load<u32>(0x100B3B8Cu)));
    (self->mField0xA08 = 1u, self->mField0xA04 = *gabi::at<be<f32>>(0x1001B688u), self->mField0xA00 = *gabi::at<be<f32>>(0x1001B684u), self->mField0x9FC = *gabi::at<be<f32>>(0x1001B680u));
}

VERIFY(0x0215D104, initBlocks_0215D104);
