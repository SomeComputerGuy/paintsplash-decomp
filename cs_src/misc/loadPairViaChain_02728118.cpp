#include "paintsplash.h"

struct Target02728118 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Mid02728118 {
    u8 _pad0x48[0x48];
    gptr<Target02728118> mField0x48;
};

struct Inner02728118 {
    gptr<Mid02728118> mField0x0;
};

struct Chain02728118 {
    u8 _pad0x38[0x38];
    gptr<Inner02728118> mField0x38;
};

struct Result02728118 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Chain02728118, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Mid02728118, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Target02728118, mField0x18, 0x18);

static Pair32 loadPairViaChain_02728118(Chain02728118* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02728118, Pair32, self, arg2);
    Target02728118* target = self->mField0x38->mField0x0->mField0x48.get();
    u32 result = gabi::call<u32>(0x02722DA0, gabi::ea(target), arg2, target->mField0x18.get());
    if (result == 0) {
        return Pair32{0xFFFFFFFFu, 0xFFFFFFFFu};
    }
    Result02728118* res = gabi::at<Result02728118>(result);
    return Pair32{res->mField0x0.get(), res->mField0x4.get()};
}

VERIFY(0x02728118, loadPairViaChain_02728118);
