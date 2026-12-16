#include "paintsplash.h"

struct SubObject025C5BF4 {
    u8 _pad0xD4[0xD4];
    be<u32> mFunction0xD4;
};

PAINTSPLASH_OFFSET(SubObject025C5BF4, mFunction0xD4, 0xD4);
PAINTSPLASH_OPAQUE(Object025C5BF4);

struct ResolvedObject025C5BF4 {
    u8 _pad0xC[0xC];
    gptr<SubObject025C5BF4> mSubObject0xC;
};

PAINTSPLASH_OFFSET(ResolvedObject025C5BF4, mSubObject0xC, 0xC);

struct FlagsObject025C5BF4 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(FlagsObject025C5BF4, mSecond0x4, 0x4);

static u32 resolveAndCallThroughSubObject_025C5BF4(u32 unusedR3, FlagsObject025C5BF4* object)
{
    PAINTSPLASH_FUNC(0x025C5BF4, u32, unusedR3, object);
    if ((object->mFirst0x0 | object->mSecond0x4) == 0) return 0u; if (gabi::call<u32>(0x02414A40, object) == 0) return 0u; if ((object->mFirst0x0 | object->mSecond0x4) == 0) return 0u; if (gabi::call<u32>(0x02414A40, object) == 0) return 0u; ResolvedObject025C5BF4* resolved = gabi::call<ResolvedObject025C5BF4*>(0x02414A40, object);
    if (gabi::call<u32>(0x025D8B7C, resolved) != 0) return 0u;
    resolved = gabi::call<ResolvedObject025C5BF4*>(0x02414A40, object);
    SubObject025C5BF4* subObject = resolved->mSubObject0xC.get();
    return gabi::call_ptr<u32>(subObject->mFunction0xD4, resolved);
}

VERIFY(0x025C5BF4, resolveAndCallThroughSubObject_025C5BF4);
