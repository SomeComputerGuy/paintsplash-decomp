#include "paintsplash.h"

struct Holder022DE7D4 {
    u8 _pad0x974[0x974];
    be<u32> mField0x974;
};

PAINTSPLASH_OFFSET(Holder022DE7D4, mField0x974, 0x974);

static void process022DE7D4_022DE7D4(Holder022DE7D4* self, u32 value, s32 third)
{
    PAINTSPLASH_FUNC(0x022DE7D4, void, self, value, third);
    u32 converted;
    if (third < 0) {
        converted = 0xFFFFFFFFu;
    } else {
        u64 magicBits = (0x43300000ull << 32) | ((u32)third ^ 0x80000000u);
        f64 magicDouble;
        memcpy(&magicDouble, &magicBits, 8);
        f64 magicConstant = *gabi::at<be<f64>>(0x10033628u);
        f32 scaled = (f32)gabi::fsub_ppc(magicDouble, magicConstant);
        f32 summed = gabi::fadds_ppc(scaled, *gabi::at<be<f32>>(0x10033630u));
        f32 divided = gabi::fdivs_ppc(summed, *gabi::at<be<f32>>(0x10033634u));
        converted = (u32)gabi::ftoi(divided);
    }
    gabi::call<void>(0x0224BA28, gabi::at<u8>(gabi::ea(self) + 0x9A8u), self, value, converted);
    gabi::call<void>(0x02264E7C, self);
    u32 target = *gabi::at<be<u32>>(*gabi::at<be<u32>>(gabi::ea(self) + 0x974u) + 0x10Cu);
    u32 tableAddress = (target & 0u) + (((value << 3) | (value >> 29)) & 0xFFFFFFF8u) + 0x10033450u;
    u32 tableValue = *gabi::at<be<u32>>(tableAddress);
    gabi::call_ptr<void>(target, self, tableValue, 0u, 0u);
    if (value == 5) {
        f32 floatValue = *gabi::at<be<f32>>(0x100B5074u);
        gabi::call<void>(0x02267A34, self, 1u, floatValue);
        return;
    }
    f32 floatValue = *gabi::at<be<f32>>(0x100B5070u);
    gabi::call<void>(0x02267AE4, self, 1u, floatValue);
}

VERIFY(0x022DE7D4, process022DE7D4_022DE7D4);
