#include "paintsplash.h"
#include "g_globals.h"

struct FieldHolder022C8040 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(FieldHolder022C8040, mField0x50, 0x50);

static u32 forwardField0x50To022124F8_022C8040(u32 unusedArgR3, FieldHolder022C8040* self)
{
    PAINTSPLASH_FUNC(0x022C8040, u32, unusedArgR3, self);
    return gabi::call<u32>(0x022124F8, g_100B5F54.get(), self->mField0x50.get());
}

VERIFY(0x022C8040, forwardField0x50To022124F8_022C8040);
