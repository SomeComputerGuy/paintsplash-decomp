#include "paintsplash.h"

struct Pair0226105C {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Object0226105C {
    u8 _pad0x540[0x540];
    be<u32> mField0x540;
    be<u32> mField0x544;
};

static constexpr u32 kPairOffset = 0x10;

PAINTSPLASH_OFFSET(Object0226105C, mField0x540, 0x540);
PAINTSPLASH_OFFSET(Object0226105C, mField0x544, 0x544);

static void convertPairAndCall_0226105C(Object0226105C* self, Pair0226105C* source, u32 value)
{
    PAINTSPLASH_FUNC(0x0226105C, void, self, source, value);
    if ((self->mField0x540.get() | self->mField0x544.get()) == 0u) return;
    if (gabi::call<s32>(0x02414A40, gabi::at<be<u32>>(gabi::ea(self) + 0x540u)) == 0) return;
    gabi::FrameLocal<Pair0226105C> pair(kPairOffset);
    u64 bits = 0x4330000000000000ull | (u64)(value ^ 0x80000000u);
    f64 converted;
    __builtin_memcpy(&converted, &bits, sizeof(converted)); pair->mFirst = source->mFirst.get(); pair->mSecond = source->mSecond.get();
    f64 difference = gabi::fsub_ppc(converted, gabi::load<f64>(0x1002A670u));
    gabi::call<void>(0x025A1C70, pair.get(), gabi::f32_from_fpr(difference));
}

VERIFY(0x0226105C, convertPairAndCall_0226105C);
