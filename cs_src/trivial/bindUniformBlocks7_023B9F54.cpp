#include "paintsplash.h"

struct UniformTarget023B9F54 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct HolderObject023B9F54 {
    u8 _pad0xB4[0xB4];
    gptr<UniformTarget023B9F54> mTarget;
};

PAINTSPLASH_OFFSET(UniformTarget023B9F54, mField0x18, 0x18);
PAINTSPLASH_OFFSET(HolderObject023B9F54, mTarget, 0xB4);

static void bindUniformBlocks7_023B9F54(HolderObject023B9F54* self)
{
    PAINTSPLASH_FUNC(0x023B9F54, void, self);
    UniformTarget023B9F54* target = self->mTarget.get();
    gabi::call<void>(0x026A3518u, target, 7u, (u32)target->mField0x18);
    gabi::call<void>(0x026A3554u, target, 7u, (u32)target->mField0x18);
}

VERIFY(0x023B9F54, bindUniformBlocks7_023B9F54);
