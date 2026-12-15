#include "paintsplash.h"

struct QuadValue02520A94 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(QuadValue02520A94, mField0x0, 0x0);
PAINTSPLASH_OFFSET(QuadValue02520A94, mField0x4, 0x4);
PAINTSPLASH_OFFSET(QuadValue02520A94, mField0x8, 0x8);
PAINTSPLASH_OFFSET(QuadValue02520A94, mField0xC, 0xC);

struct FloatOut02520A94 {
    be<f32> mFirst0x0;
    u8 _pad0x4[0x4];
    be<f32> mThird0x8;
};

PAINTSPLASH_OFFSET(FloatOut02520A94, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(FloatOut02520A94, mThird0x8, 0x8);

struct FlagTarget02520A94 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagTarget02520A94, mField0x14, 0x14);

static void convertVectorAndApply_02520A94(QuadValue02520A94* source)
{
    PAINTSPLASH_FUNC(0x02520A94, void, source);
    gabi::Local<QuadValue02520A94> local; *local = *source; u32 converted = gabi::call<u32>(0x0226DBCC, local.get()); gabi::Local<FloatOut02520A94> out; gabi::call<void>(0x022652E8, out.get(), converted); f32 first = out->mFirst0x0; f32 third = out->mThird0x8; f32 second = gabi::load<f32>(0x1006C3BCu); gabi::call<void>(0x0225BD5C, converted, first, second, third); FlagTarget02520A94* flagTarget = gabi::at<FlagTarget02520A94>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))); flagTarget->mField0x14 = 1;
}
VERIFY(0x02520A94, convertVectorAndApply_02520A94);
