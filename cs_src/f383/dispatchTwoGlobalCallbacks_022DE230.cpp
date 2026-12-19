#include "paintsplash.h"
#include "g_globals.h"

struct Globals022DE230 {
    u8 _pad0x88[0x88];
    be<f32> mField0x88;
    u8 _pad0xB8[0x2C];
    be<f32> mField0xB8;
};

struct Vtable022DE230 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    u8 _pad0x3C[0xC];
    be<u32> mField0x3C;
};

struct Self022DE230 {
    u8 _pad0x974[0x974];
    gptr<Vtable022DE230> mField0x974;
    u8 _pad0xC61[0x2E9];
    be<u8> mField0xC61;
    be<u8> mField0xC62;
};

PAINTSPLASH_OFFSET(Globals022DE230, mField0x88, 0x88);
PAINTSPLASH_OFFSET(Globals022DE230, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Vtable022DE230, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Vtable022DE230, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Self022DE230, mField0x974, 0x974);
PAINTSPLASH_OFFSET(Self022DE230, mField0xC61, 0xC61);
PAINTSPLASH_OFFSET(Self022DE230, mField0xC62, 0xC62);

static void dispatchTwoGlobalCallbacks_022DE230(Self022DE230* self)
{
    PAINTSPLASH_FUNC(0x022DE230, void, self);
    gabi::call<void>(0x0225FB70, self); gabi::call<void>(0x0224BB88, gabi::at<Self022DE230>(gabi::ea(self) + 0x9A8u), self); Globals022DE230* globals = gabi::at<Globals022DE230>(g_100B5F30.get()); f32 value = globals->mField0x88; if (self->mField0xC61 != 0u) value = globals->mField0xB8; gabi::call<void>(0x022678A0, self, value); gabi::call<void>(0x022DDE7C, self, value);
    if (self->mField0xC61 != 0u || self->mField0xC62 != 0u) { gabi::call_ptr<void>(self->mField0x974.get()->mField0x2C, self); gabi::call_ptr<void>(self->mField0x974.get()->mField0x3C, self); }
}

VERIFY(0x022DE230, dispatchTwoGlobalCallbacks_022DE230);
