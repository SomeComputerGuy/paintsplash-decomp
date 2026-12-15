#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ItemObject02145FA8);
PAINTSPLASH_OPAQUE(ResultObject02145FA8);

struct InnerObject02145FA8 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0x18[0xC];
    be<s32> mCount0x18;
};

PAINTSPLASH_OFFSET(InnerObject02145FA8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(InnerObject02145FA8, mCount0x18, 0x18);

struct SelfObject02145FA8 {
    u8 _pad0x1EC[0x1EC];
    be<u32> mInner0x1EC;
    be<u32> mMarker0x1F0;
};

PAINTSPLASH_OFFSET(SelfObject02145FA8, mInner0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(SelfObject02145FA8, mMarker0x1F0, 0x1F0);

static void callFunctionForEachItem_02145FA8(SelfObject02145FA8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02145FA8, void, self, value);
    InnerObject02145FA8* inner = gabi::at<InnerObject02145FA8>(self->mInner0x1EC.get());
    if ((s32)gabi::ea(inner) == 0) return; if (inner->mField0x8.get() != self->mMarker0x1F0.get()) return; s32 count = inner->mCount0x18.get();
    if (count <= 0) return;
    u32 index = 0u;
    for (;;) {
        ResultObject02145FA8* result = gabi::call<ResultObject02145FA8*>(0x0222AC3C, inner, index);
        if (result) gabi::call<void>(0x0222CBDC, result, value);
        count = count - 1; index = index + 1u; if (count == 0) break; inner = gabi::at<InnerObject02145FA8>(self->mInner0x1EC.get());
    }
}

VERIFY(0x02145FA8, callFunctionForEachItem_02145FA8);
