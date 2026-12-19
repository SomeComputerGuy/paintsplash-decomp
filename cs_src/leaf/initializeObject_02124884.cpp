#include "paintsplash.h"
#include "g_globals.h"

struct Object02124884 {
    u8 _pad0x8C[0x8C];
    be<u32> mSourceWords[13];
    be<u32> mCopiedWords[13];
    u8 _pad0x100[0x100 - 0xF4];
    be<f32> mNegatedFloat0x100;
    be<f32> mGlobalFloat0x104;
    be<f32> mGlobalFloat0x108;
    u8 _pad0x114[0x114 - 0x10C];
    be<u32> mField0x114;
};

PAINTSPLASH_OFFSET(Object02124884, mSourceWords, 0x8C);
PAINTSPLASH_OFFSET(Object02124884, mCopiedWords, 0xC0);
PAINTSPLASH_OFFSET(Object02124884, mNegatedFloat0x100, 0x100);
PAINTSPLASH_OFFSET(Object02124884, mGlobalFloat0x104, 0x104);
PAINTSPLASH_OFFSET(Object02124884, mGlobalFloat0x108, 0x108);
PAINTSPLASH_OFFSET(Object02124884, mField0x114, 0x114);

static void initializeObject02124884(Object02124884* self, u32 intValue, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x02124884, void, self, intValue, floatValue);
    f32 globalFloat = g_10016B70.get();
    self->mField0x114 = intValue, self->mNegatedFloat0x100 = -floatValue, self->mGlobalFloat0x108 = globalFloat, self->mGlobalFloat0x104 = globalFloat;
    for (u32 i = 0u; i < 13u; i++)
        self->mCopiedWords[i] = self->mSourceWords[i];
}

VERIFY(0x02124884, initializeObject02124884);
