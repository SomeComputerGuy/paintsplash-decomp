#include "paintsplash.h"

struct FlagObj024792E0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj024792E0, mField0x14, 0x14);
struct GlobalPtr024792E0 {
    be<u32> mPtr;
};

struct Pair024792E0 {
    be<u32> mFirst;
    be<u32> mSecond;
};
struct Self024792E0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};
static void copyPairAndSetFlag_024792E0(Self024792E0* self)
{
    PAINTSPLASH_FUNC(0x024792E0, void, self);
    gabi::Local<Pair024792E0> local;
    local.get()->mFirst = self->mField0x0.get(); local.get()->mSecond = self->mField0x4.get();
    u32 result = gabi::call<u32>(0x025A224C, local.get());
    auto* flagObj = gabi::call<FlagObj024792E0*>(0x0211CF98, gabi::at<GlobalPtr024792E0>((0x100B5F3Cu & ~3u))->mPtr.get());
    flagObj->mField0x14 = result;
}
VERIFY(0x024792E0, copyPairAndSetFlag_024792E0);
