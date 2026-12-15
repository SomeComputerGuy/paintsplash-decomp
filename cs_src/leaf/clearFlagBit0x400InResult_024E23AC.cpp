#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self024E23AC);

struct GlobalHolder024E23AC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder024E23AC, mField0x14, 0x14);

struct Local024E23AC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Result024E23AC {
    u8 _pad0x200[0x200];
    be<u32> mField0x200;
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(Result024E23AC, mField0x200, 0x200);
PAINTSPLASH_OFFSET(Result024E23AC, mField0x204, 0x204);

static void clearFlagBit0x400InResult_024E23AC(Self024E23AC* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E23AC, void, self, arg);
    gabi::Local<Local024E23AC> local;
    u32 firstResult = gabi::call<u32>(0x02414A40, self);
    u32 holder = gabi::call<u32>(0x021348B0, firstResult);
    gabi::call<void>(0x021AE9C0, holder, local.get(), arg, gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    u32 fetched = gabi::call<u32>(0x02414A40, local.get());
    u32 resultPtr = gabi::call<u32>(0x021349C0, fetched);
    gabi::at<Result024E23AC>(resultPtr)->mField0x200 &= 0xFFFFFFFFu, gabi::at<Result024E23AC>(resultPtr)->mField0x204 &= 0xFFFFFBFFu, gabi::call<GlobalHolder024E23AC*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1u;
}

VERIFY(0x024E23AC, clearFlagBit0x400InResult_024E23AC);
