#include "paintsplash.h"
#include "g_globals.h"

struct VTable026547A4 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct Self026547A4 {
    gptr<VTable026547A4> mVTable0x0;
};

PAINTSPLASH_OFFSET(VTable026547A4, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Self026547A4, mVTable0x0, 0x0);

static void process026547A4(Self026547A4* self, f32 floatArgument)
{
    PAINTSPLASH_FUNC(0x026547A4, void, self, floatArgument);
    u32 object = gabi::call_ptr<u32>(self->mVTable0x0->mFunc0x34.get(), self);
    u32 helper = gabi::call<u32>(0x02660E04, object);
    u32 manager = gabi::load<u32>(helper + 0x78u);
    gabi::call<void>(0x02358574, manager, 6u, floatArgument);
    f32 difference = g_10094950.get() - floatArgument;
    gabi::call<void>(0x02358574, manager, 7u, difference);
}

VERIFY(0x026547A4, process026547A4);
