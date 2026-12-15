#include "paintsplash.h"

struct ByteFloatSource026EF764 {
    u8 _pad0x84[0x84];
    be<f32> mField0x84;
    be<u8> mBytes0x88[4];
};

struct ByteFloatOut026EF764 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(ByteFloatSource026EF764, mField0x84, 0x84);
PAINTSPLASH_OFFSET(ByteFloatSource026EF764, mBytes0x88, 0x88);
PAINTSPLASH_OFFSET(ByteFloatOut026EF764, mField0x0, 0x0);
PAINTSPLASH_OFFSET(ByteFloatOut026EF764, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ByteFloatOut026EF764, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ByteFloatOut026EF764, mField0xC, 0xC);
PAINTSPLASH_OFFSET(ByteFloatOut026EF764, mField0x10, 0x10);

static void convertBytesToFloats_026EF764(ByteFloatOut026EF764* out, ByteFloatSource026EF764* source)
{
    PAINTSPLASH_FUNC(0x026EF764, void, out, source);
    out->mField0x0 = source->mField0x84;
    auto convertByte = [](u32 byte) -> f32 {
        u64 bits = 0x4330000000000000ull | (u64)byte;
        f64 converted;
        __builtin_memcpy(&converted, &bits, sizeof(converted));
        f64 difference = gabi::fsub_ppc(converted, gabi::load<f64>(0x100ABCD0u));
        return gabi::f32_from_fpr(difference);
    };
    f32 divisor = gabi::load<f32>(0x100ABCCCu);
    f32 first = gabi::fdivs_ppc(convertByte((u32)source->mBytes0x88[0]), divisor);
    out->mField0x4 = gabi::fsubs_ppc(first, gabi::load<f32>(0x100ABCD8u));
    for (u32 i = 0u; i < 3u; i++) {
        f32 converted = gabi::fdivs_ppc(convertByte((u32)source->mBytes0x88[i + 1u]), divisor);
        gabi::store<f32>(gabi::ea(out) + 8u + 4u * i, converted);
    }
}

VERIFY(0x026EF764, convertBytesToFloats_026EF764);
