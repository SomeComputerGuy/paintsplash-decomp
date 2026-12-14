#include "paintsplash.h"

struct ForwardField0x80WithFlag1022FE4F8Obj {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
};

PAINTSPLASH_OFFSET(ForwardField0x80WithFlag1022FE4F8Obj, mField0x80, 0x80);

static u32 forwardField0x80WithFlag1022FE4F8(ForwardField0x80WithFlag1022FE4F8Obj* self)
{
    PAINTSPLASH_FUNC(0x022FE4F8, u32, self);
    return gabi::call<u32>(0x022FE458, self, (u32)self->mField0x80, 1u);
}
VERIFY(0x022FE4F8, forwardField0x80WithFlag1022FE4F8);
