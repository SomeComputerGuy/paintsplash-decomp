#include "paintsplash.h"

struct Self0249FA88 {
    u8 mPad;
};

struct VtableHolder0249FA88 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
};

struct Vtable0249FA88 {
    u8 _pad0xAC[0xAC];
    be<u32> mFunc0xAC;
};

PAINTSPLASH_OFFSET(VtableHolder0249FA88, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Vtable0249FA88, mFunc0xAC, 0xAC);

struct MutexResult0249FA88 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexResult0249FA88, mField0x14, 0x14);

static constexpr u32 kMutexHolder0249FA88 = 0x100B5F3Cu;

static u32 callVirtual0xACWithArg_0249FA88(Self0249FA88* self, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x0249FA88, u32, self, argumentR4);
    u32 base = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x02135090, base);
    u32 vtableAddress = gabi::at<VtableHolder0249FA88>(resolved)->mField0x4;
    u32 func = gabi::at<Vtable0249FA88>(vtableAddress)->mFunc0xAC;
    gabi::call_ptr<void>(func, resolved, argumentR4);
    auto* mutexResult0249FA88 = gabi::at<MutexResult0249FA88>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kMutexHolder0249FA88)));
    mutexResult0249FA88->mField0x14 = 1;
    return gabi::ea(mutexResult0249FA88);
}

VERIFY(0x0249FA88, callVirtual0xACWithArg_0249FA88);
