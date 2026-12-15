#include "paintsplash.h"

struct Pair022610EC {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Object022610EC {
    u8 _pad0x540[0x540];
    be<u32> mField0x540;
    be<u32> mField0x544;
};

PAINTSPLASH_OFFSET(Object022610EC, mField0x540, 0x540);
PAINTSPLASH_OFFSET(Object022610EC, mField0x544, 0x544);

static constexpr u32 kPairOffset = 0x10;

static void convertOwnPairAndCall_022610EC(Object022610EC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022610EC, void, self, value);
    if ((self->mField0x540.get() | self->mField0x544.get()) == 0u) return;
    if (gabi::call<s32>(0x02414A40, gabi::at<be<u32>>(gabi::ea(self) + 0x540u)) == 0) return;
    gabi::FrameLocal<Pair022610EC> pair(kPairOffset);
    u64 bits = 0x4330000000000000ull | (u64)(value ^ 0x80000000u);
    f64 converted;
    __builtin_memcpy(&converted, &bits, sizeof(converted)); pair->mFirst = self->mField0x540.get(); pair->mSecond = self->mField0x544.get();
    f64 difference = gabi::fsub_ppc(converted, gabi::load<f64>(0x1002A670u));
    gabi::call<void>(0x025A3BA0, pair.get(), gabi::f32_from_fpr(difference));
}

VERIFY(0x022610EC, convertOwnPairAndCall_022610EC);
