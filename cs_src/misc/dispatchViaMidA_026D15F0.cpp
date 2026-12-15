#include "paintsplash.h"

struct DispatchInner_026D15F0 {
    u8 _pad0x44[0x44];
    be<u32> mFunction;
};

struct DispatchMid_026D15F0 {
    be<u8> mField0x0;
    u8 _pad0x1[3];
    gptr<DispatchInner_026D15F0> mInner0x4;
};

struct DispatchHolder_026D15F0 {
    be<u32> mField0x0;
    gptr<DispatchMid_026D15F0> mMid0x4;
};

PAINTSPLASH_OFFSET(DispatchInner_026D15F0, mFunction, 0x44);
PAINTSPLASH_OFFSET(DispatchMid_026D15F0, mInner0x4, 4);
PAINTSPLASH_OFFSET(DispatchHolder_026D15F0, mMid0x4, 4);

static u32 dispatchViaMidA_026D15F0(DispatchHolder_026D15F0* holder, u32 passthrough, u32* out)
{
    PAINTSPLASH_FUNC(0x026D15F0, u32, holder, passthrough, out);
    u32 result = gabi::call<u32>(0x026D1598, (u32)holder->mField0x0, passthrough, out);
    DispatchMid_026D15F0* mid = (result, holder->mMid0x4.get());
    if (mid == nullptr) {
        return result;
    }
    if (mid->mField0x0 == 0u) {
        return result;
    }
    u32 function = (u32)mid->mInner0x4.get()->mFunction;
    u32 callResult = gabi::call_ptr<u32>(function, mid, passthrough, out);
    return result | callResult;
}

VERIFY(0x026D15F0, dispatchViaMidA_026D15F0);
