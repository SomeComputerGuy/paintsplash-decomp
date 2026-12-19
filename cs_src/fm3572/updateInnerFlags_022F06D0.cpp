#include "paintsplash.h"
#include "g_globals.h"

struct Inner022F06D0 {
    u8 _pad0x00[0x84];
    be<u8> mFlags0x84;
};

PAINTSPLASH_OFFSET(Inner022F06D0, mFlags0x84, 0x84);

struct GlobalHolder022F06D0 {
    u8 _pad0x00[0xE0];
    be<u32> mField0xE0;
};

PAINTSPLASH_OFFSET(GlobalHolder022F06D0, mField0xE0, 0xE0);

struct Self022F06D0 {
    u8 _pad0x00[0x114];
    gptr<Inner022F06D0> mInner0x114;
    u8 _pad0x118[0x245 - 0x118];
    be<u8> mField0x245;
};

PAINTSPLASH_OFFSET(Self022F06D0, mInner0x114, 0x114);
PAINTSPLASH_OFFSET(Self022F06D0, mField0x245, 0x245);

static void updateInnerFlags_022F06D0(Self022F06D0* self)
{
    PAINTSPLASH_FUNC(0x022F06D0, void, self);
    Inner022F06D0* inner = self->mInner0x114.get();
    if (inner != nullptr) {
        u32 globalObj = g_100B5EC8.get();
        u32 globalValue = gabi::load<u32>(globalObj + 0xE0u);
        gabi::call<void>(0x023778F4, inner, globalValue);
        u32 updatedEA = gabi::ea(self->mInner0x114.get());
        gabi::store<u8>(updatedEA + 0x84u, (u8)(gabi::load<u8>(updatedEA + 0x84u) | 0x20u));
    }
    self->mField0x245 = 0;
}

VERIFY(0x022F06D0, updateInnerFlags_022F06D0);
