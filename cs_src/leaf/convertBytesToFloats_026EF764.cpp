#include "paintsplash.h"
#include "Class_026EF764.h"
#include "g_globals.h"

struct ByteFloatSource026EF764 {
    u8 _pad0x84[0x84];
    be<f32> mField0x84;
    be<u8> mBytes0x88[4];
};

PAINTSPLASH_OFFSET(ByteFloatSource026EF764, mField0x84, 0x84);
PAINTSPLASH_OFFSET(ByteFloatSource026EF764, mBytes0x88, 0x88);

static void convertBytesToFloats_026EF764(Class_026EF764* out, ByteFloatSource026EF764* source)
{
    PAINTSPLASH_FUNC(0x026EF764, void, out, source);
    out->field_0x0 = source->mField0x84;
    auto convertByte = [](u32 byte) -> f32 {
        u64 bits = 0x4330000000000000ull | (u64)byte;
        f64 converted;
        __builtin_memcpy(&converted, &bits, sizeof(converted));
        f64 difference = gabi::fsub_ppc(converted, g_100ABCD0.get());
        return gabi::f32_from_fpr(difference);
    };
    f32 divisor = g_100ABCCC.get();
    f32 first = gabi::fdivs_ppc(convertByte((u32)source->mBytes0x88[0]), divisor);
    out->field_0x4 = gabi::fsubs_ppc(first, g_100ABCD8.get());
    for (u32 i = 0u; i < 3u; i++) {
        f32 converted = gabi::fdivs_ppc(convertByte((u32)source->mBytes0x88[i + 1u]), divisor);
        gabi::store<f32>(gabi::ea(out) + 8u + 4u * i, converted);
    }
}

VERIFY(0x026EF764, convertBytesToFloats_026EF764);
