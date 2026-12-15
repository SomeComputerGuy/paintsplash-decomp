#include "paintsplash.h"

struct Inner022C2274 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
    u8 _pad0x49[0x49 - 0x1 - 1];
    be<u8> mField0x49;
    be<u8> mField0x4A;
};

struct Tmp022C2274 {
    u8 _pad0x138[0x138];
    gptr<Inner022C2274> mInner0x138;
};

struct Object022C2274 {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(Inner022C2274, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Inner022C2274, mField0x49, 0x49);
PAINTSPLASH_OFFSET(Inner022C2274, mField0x4A, 0x4A);
PAINTSPLASH_OFFSET(Tmp022C2274, mInner0x138, 0x138);

static u32 checkAndNotify022C2274(Object022C2274* self)
{
    PAINTSPLASH_FUNC(0x022C2274, u32, self);
    Tmp022C2274* tmp = gabi::at<Tmp022C2274>(gabi::call<u32>(0x02262800, self));
    Inner022C2274* inner = tmp->mInner0x138.get();
    s32 result = (s32)gabi::call<u32>(0x022C63DC, self);
    if (result == 2 || (inner != nullptr && inner->mField0x1 != 0u && inner->mField0x4A != 0u && inner->mField0x49 == 0u)) {
        gabi::call<void>(0x022C63D0, self);
        gabi::call<void>(0x022C4F9C, self, 1u);
        gabi::call<void>(0x0225D57C, self, 1u, 1u, 1u);
        return 1u;
    }
    return 0u;
}

VERIFY(0x022C2274, checkAndNotify022C2274);
