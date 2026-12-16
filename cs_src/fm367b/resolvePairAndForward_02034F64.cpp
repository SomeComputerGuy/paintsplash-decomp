#include "paintsplash.h"

struct Source02034F64 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct LocalWord02034F64 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Source02034F64, mField0x8, 0x8);
PAINTSPLASH_OFFSET(LocalWord02034F64, mField0x0, 0x0);

static void resolvePairAndForward_02034F64(u32 self, u32 arg4, u32 arg5, Source02034F64* arg6)
{
    PAINTSPLASH_FUNC(0x02034F64, void, self, arg4, arg5, arg6);
    gabi::Local<LocalWord02034F64> local8;
    gabi::Local<LocalWord02034F64> localC;
    u32 out6 = local8->mField0x0.get(); u32 out7 = localC->mField0x0.get();
    if (arg6 != nullptr) {
        gabi::call<void>(0x020D55B8, arg5, arg6->mField0x8.get(), local8.get(), localC.get());
        out6 = local8->mField0x0.get(); out7 = localC->mField0x0.get();
    }
    gabi::call<void>(0x02034E50, self, arg5, arg4, out6, out7, 0u);
}

VERIFY(0x02034F64, resolvePairAndForward_02034F64);
