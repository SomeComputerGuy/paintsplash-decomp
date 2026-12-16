#include "paintsplash.h"
struct Obj023914E0 { u8 _p0[0x28]; be<u32> m28; u8 _p12[0x8]; be<u32> m34; };
PAINTSPLASH_OFFSET(Obj023914E0, m28, 0x28);
PAINTSPLASH_OFFSET(Obj023914E0, m34, 0x34);
static void bindPixelStage_023914E0(Obj023914E0* self)
{
    PAINTSPLASH_FUNC(0x023914E0, void, self);
    gabi::call<void>(0xC0005098, gabi::ea(self) + 0x28u, 15); gabi::call<void>(0xC00050A8, self->m34.get(), 15);
}
VERIFY(0x023914E0, bindPixelStage_023914E0);
