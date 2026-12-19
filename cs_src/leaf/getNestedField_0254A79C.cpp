#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Self0254A79C);

struct Inner0254A79C {
    u8 _pad0x04[0x04];
    be<u16> mField0x04;
};

struct FlaggedObject0254A79C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Inner0254A79C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(FlaggedObject0254A79C, mField0x14, 0x14);

static u32 getNestedField0254A79C(Self0254A79C* self)
{
    PAINTSPLASH_FUNC(0x0254A79C, u32, self);
    u32 result = 0u;
    if (gabi::call<u32>(0x0211E5C8, self) == 0u) {
        Inner0254A79C* inner = gabi::call<Inner0254A79C*>(0x0211E564, self);
        Inner0254A79C* found = gabi::call<Inner0254A79C*>(0x02203624, inner);
        if (found != nullptr) result = found->mField0x04;
    }
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlaggedObject0254A79C>(flaggedAddress)->mField0x14 = 1u;
    return result;
}

VERIFY(0x0254A79C, getNestedField0254A79C);
