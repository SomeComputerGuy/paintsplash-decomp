#include "paintsplash.h"
#include "g_globals.h"

struct ValueObject0254C2FC {
    u8 _pad0x14[0x14];
    be<s16> mField0x14;
};

struct Singleton0254C2FC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ValueObject0254C2FC, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Singleton0254C2FC, mField0x14, 0x14);

static s32 getSignedFieldOrMinus1_0254C2FC(u32 argument)
{
    PAINTSPLASH_FUNC(0x0254C2FC, s32, argument);
    u32 first = gabi::call<u32>(0x0211E564, argument);
    ValueObject0254C2FC* object = gabi::call<ValueObject0254C2FC*>(0x0220330C, first);
    Singleton0254C2FC* singleton = gabi::call<Singleton0254C2FC*>(0x0211CF98, g_100B5F3C.get());
    singleton->mField0x14 = 1u;
    if (!object) return -1;
    return object->mField0x14.get();
}

VERIFY(0x0254C2FC, getSignedFieldOrMinus1_0254C2FC);
