#include "paintsplash.h"

struct FnTable02415040 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct DispatchInner02415040 {
    u8 _pad0x1C[0x1C];
    gptr<FnTable02415040> mTable0x1C;
};

struct DispatchOwner02415040 {
    be<u32> mField0x0;
    gptr<DispatchInner02415040> mInner0x4;
    u8 _pad0x1C[0x1C - 0x8];
    be<u32> mSlot0x1C;
    u8 _pad0x24[0x24 - 0x20];
    be<u32> mSlot0x24;
    u8 _pad0x40[0x40 - 0x28];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(DispatchOwner02415040, mInner0x4, 0x4);
PAINTSPLASH_OFFSET(DispatchOwner02415040, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(DispatchOwner02415040, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchOwner02415040, mField0x40, 0x40);
PAINTSPLASH_OFFSET(DispatchInner02415040, mTable0x1C, 0x1C);
PAINTSPLASH_OFFSET(FnTable02415040, mFunc0x1C, 0x1C);

static u32 setupDispatch_02415040(DispatchOwner02415040* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02415040, u32, self, arg4);
    if (self == nullptr) {
        return 0;
    }
    u32 innerAddr = gabi::ea(self->mInner0x4.get()); self->mSlot0x1C = 0x10043DD8u; self->mSlot0x24 = self->mSlot0x1C.get() + 0x60u;
    DispatchInner02415040* inner = gabi::at<DispatchInner02415040>(innerAddr);
    u32 fn = inner->mTable0x1C->mFunc0x1C;
    gabi::call_ptr<void>(fn, inner, self->mField0x40.get());
    u32 field0 = self->mField0x0; DispatchInner02415040* innerAgain = gabi::at<DispatchInner02415040>(gabi::ea(self->mInner0x4.get()) + (field0 & 0u)); u32 arg = field0 + (gabi::ea(innerAgain) & 0u);
    if (gabi::load<u32>(field0) == 0x424C4B48u) {
        arg = gabi::load<u32>(field0 + 0x18u);
    }
    u32 fnAgain = innerAgain->mTable0x1C->mFunc0x1C;
    gabi::call_ptr<void>(fnAgain, innerAgain, arg);
    gabi::call<u32>(0x02414B34, reinterpret_cast<u8*>(self) + 0x20, 0u);
    u32 result = gabi::call<u32>(0x02414998, self, 0u);
    if ((arg4 & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x02415040, setupDispatch_02415040);
