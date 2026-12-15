#include "paintsplash.h"

struct PairWords024D4624 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(PairWords024D4624, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(PairWords024D4624, mSecond0x4, 0x4);

static void updateGlobalFlag024D4624(u32 self)
{
    PAINTSPLASH_FUNC(0x024D4624, void, self);
    u32 first = gabi::call<u32>(0x02414A40, self);
    u32 second = gabi::call<u32>(0x021348B0, first);
    gabi::Local<PairWords024D4624> local;
    gabi::call<void>(0x021AE944, second, local.get(), 0u);
    bool pairNonzero = (local->mFirst0x0.get() | local->mSecond0x4.get()) != 0u;
    if (pairNonzero) {
        u32 queried = gabi::call<u32>(0x02414A40, local.get());
        if (queried != 0u) {
            u32 queriedAgain = gabi::call<u32>(0x02414A40, local.get());
            u32 queriedObject = gabi::call<u32>(0x021349C0, queriedAgain);
            u32 queriedValue = gabi::call<u32>(0x021C3458, queriedObject);
            u32 globalObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
            gabi::store<u32>(globalObject + 0x14u, queriedValue ^ 1u);
            return;
        }
    }
    u32 globalObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(globalObject + 0x14u, 1u);
}

VERIFY(0x024D4624, updateGlobalFlag024D4624);
