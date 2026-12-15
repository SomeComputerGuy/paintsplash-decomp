#include "paintsplash.h"

struct Holder023D44FC {
    be<u32> mField0x00;
};

struct Inner023D44FC {
    be<u32> mField0x00;
    u8 _pad0x1C[0x18];
    be<s32> mField0x1C;
};

struct Self023D44FC {
    gptr<Holder023D44FC> mHolder0x00;
    gptr<Inner023D44FC> mInner0x04;
};

PAINTSPLASH_OFFSET(Inner023D44FC, mField0x1C, 0x1C);

static u32 loadSingleton023D44FC()
{
    return gabi::load<u32>(0x100B5EECu);
}

static u32 getValueFromLinked023D44FC(Self023D44FC* self)
{
    PAINTSPLASH_FUNC(0x023D44FC, u32, self);
    Inner023D44FC* inner = self->mInner0x04.get();
    s32 value = inner->mField0x1C;
    if (value >= 0) {
        return (u32)value;
    }
    u32 innerValue = inner->mField0x00;
    u32 holderValue = self->mHolder0x00->mField0x00 + (innerValue & 0u);
    u32 result = gabi::call<u32>(0x022B658C, loadSingleton023D44FC(), holderValue, innerValue);
    if (result != 0) {
        return result;
    }
    return 0u;
}

VERIFY(0x023D44FC, getValueFromLinked023D44FC);
