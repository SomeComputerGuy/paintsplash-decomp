#include "paintsplash.h"

struct Self0249EF08 {
    u8 mPad;
};

struct VtableHolder0249EF08 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
};

struct Vtable0249EF08 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

PAINTSPLASH_OFFSET(VtableHolder0249EF08, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Vtable0249EF08, mFunc0x34, 0x34);

struct MutexResult0249EF08 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexResult0249EF08, mField0x14, 0x14);

static constexpr u32 kMutexHolder0249EF08 = 0x100B5F3Cu;

static u32 callVirtual0x34AfterMutex_0249EF08(Self0249EF08* self)
{
    PAINTSPLASH_FUNC(0x0249EF08, u32, self);
    u32 resolved = gabi::call<u32>(0x02135090, gabi::call<u32>(0x02414A40, self));
    gabi::at<MutexResult0249EF08>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kMutexHolder0249EF08)))->mField0x14 = 1;
    return gabi::call_ptr<u32>(gabi::at<Vtable0249EF08>(gabi::at<VtableHolder0249EF08>(resolved)->mField0x4)->mFunc0x34, resolved);
}

VERIFY(0x0249EF08, callVirtual0x34AfterMutex_0249EF08);
