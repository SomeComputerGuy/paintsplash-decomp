#include "paintsplash.h"

struct Self024A2B04 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Quad024A2B04 {
    be<u32> mW0x0;
    be<u32> mW1x4;
    be<u32> mW2x8;
    be<u32> mW3xC;
};

static void f_024A2B04(Self024A2B04* self, u32 entryR4, u32 entryR5, u32 entryR6, f32 floatIn1, f32 floatDummyF2, f32 floatIn3, f32 floatIn4)
{
    PAINTSPLASH_FUNC(0x024A2B04, void, self, entryR4, entryR5, entryR6, floatIn1, floatDummyF2, floatIn3, floatIn4);
    u64 bits = (0x43300000ull << 32) | (u64)(entryR4 ^ 0x80000000u);
    f64 convertedDouble;
    __builtin_memcpy(&convertedDouble, &bits, sizeof(convertedDouble));
    gabi::FrameLocal<Quad024A2B04> quad(8u);
    gabi::store<u32>(gabi::ea(quad.get()) + 0u, gabi::load<u32>(gabi::ea(self) + 0u));
    gabi::store<u32>(gabi::ea(quad.get()) + 4u, gabi::load<u32>(gabi::ea(self) + 4u));
    gabi::call<void>(0x024A2768, quad.get(), entryR5, 0u, entryR6, floatIn1, floatDummyF2, floatIn3, floatIn4, gabi::f32_from_fpr(gabi::fsub_ppc(convertedDouble, gabi::load<f64>(0x10056188u))), gabi::load<f32>(0x1005617Cu));
}

VERIFY(0x024A2B04, f_024A2B04);
