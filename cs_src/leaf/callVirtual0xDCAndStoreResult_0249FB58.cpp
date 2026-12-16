#include "paintsplash.h"

struct Self0249FB58 {
    u8 mPad;
};

struct VtableHolder0249FB58 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
};

struct Vtable0249FB58 {
    u8 _pad0xDC[0xDC];
    be<u32> mFunc0xDC;
};

PAINTSPLASH_OFFSET(VtableHolder0249FB58, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Vtable0249FB58, mFunc0xDC, 0xDC);

struct MutexResult0249FB58 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexResult0249FB58, mField0x14, 0x14);

static constexpr u32 kMutexHolder0249FB58 = 0x100B5F3Cu;

static u32 callVirtual0xDCAndStoreResult_0249FB58(Self0249FB58* self, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x0249FB58, u32, self, argumentR4);
    u32 base = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x02135090, base);
    u32 vtableAddress = gabi::at<VtableHolder0249FB58>(resolved)->mField0x4;
    u32 func = gabi::at<Vtable0249FB58>(vtableAddress)->mFunc0xDC;
    u32 virtualResult = gabi::call_ptr<u32>(func, resolved, argumentR4);
    auto* mutexResult0249FB58 = gabi::at<MutexResult0249FB58>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kMutexHolder0249FB58)));
    mutexResult0249FB58->mField0x14 = virtualResult;
    return gabi::ea(mutexResult0249FB58);
}

VERIFY(0x0249FB58, callVirtual0xDCAndStoreResult_0249FB58);
