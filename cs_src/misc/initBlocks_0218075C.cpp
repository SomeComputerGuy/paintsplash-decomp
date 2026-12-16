#include "paintsplash.h"

struct Self0218075C {
    u8 _pad0x0[0x380];
    be<u8> mField0x380;
    u8 _pad0x381[0xFF];
    be<f32> mField0x480;
    be<f32> mField0x484;
    be<f32> mField0x488;
    be<f32> mField0x48C;
    be<f32> mField0x490;
    be<u32> mField0x494;
    be<f32> mField0x498;
    be<f32> mField0x49C;
    be<f32> mField0x4A0;
    be<f32> mField0x4A4;
    be<f32> mField0x4A8;
    be<u32> mField0x4AC;
    be<f32> mField0x4B0;
    be<f32> mField0x4B4;
    be<f32> mField0x4B8;
    be<f32> mField0x4BC;
    u8 _pad0x4C0[0x58];
    be<u8> mField0x518;
};

PAINTSPLASH_OFFSET(Self0218075C, mField0x380, 0x380);
PAINTSPLASH_OFFSET(Self0218075C, mField0x480, 0x480);
PAINTSPLASH_OFFSET(Self0218075C, mField0x484, 0x484);
PAINTSPLASH_OFFSET(Self0218075C, mField0x488, 0x488);
PAINTSPLASH_OFFSET(Self0218075C, mField0x48C, 0x48C);
PAINTSPLASH_OFFSET(Self0218075C, mField0x490, 0x490);
PAINTSPLASH_OFFSET(Self0218075C, mField0x494, 0x494);
PAINTSPLASH_OFFSET(Self0218075C, mField0x498, 0x498);
PAINTSPLASH_OFFSET(Self0218075C, mField0x49C, 0x49C);
PAINTSPLASH_OFFSET(Self0218075C, mField0x4A0, 0x4A0);
PAINTSPLASH_OFFSET(Self0218075C, mField0x4A4, 0x4A4);
PAINTSPLASH_OFFSET(Self0218075C, mField0x4A8, 0x4A8);
PAINTSPLASH_OFFSET(Self0218075C, mField0x4AC, 0x4AC);
PAINTSPLASH_OFFSET(Self0218075C, mField0x4B0, 0x4B0);
PAINTSPLASH_OFFSET(Self0218075C, mField0x4B4, 0x4B4);
PAINTSPLASH_OFFSET(Self0218075C, mField0x4B8, 0x4B8);
PAINTSPLASH_OFFSET(Self0218075C, mField0x4BC, 0x4BC);
PAINTSPLASH_OFFSET(Self0218075C, mField0x518, 0x518);

static void initBlocks_0218075C(Self0218075C* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x0218075C, void, self, mode);
    f32 aval = self->mField0x4B4; f32 bval = self->mField0x4B8; f32 cval = self->mField0x4BC; f32 g0 = gabi::load<f32>(0x1001D89Cu); f32 g1 = gabi::load<f32>(0x1001DA70u); f32 g3 = gabi::load<f32>(0x1001DA6Cu); f32 g2 = gabi::load<f32>(0x1001DBD0u);
    self->mField0x480 = g0, self->mField0x484 = g0, self->mField0x488 = aval, self->mField0x48C = aval, self->mField0x490 = aval, self->mField0x494 = 11u, self->mField0x498 = g0, self->mField0x49C = g0, self->mField0x4A0 = bval, self->mField0x4A4 = bval, self->mField0x4A8 = bval, self->mField0x4AC = 11u, self->mField0x4B0 = cval, self->mField0x380 = 1;
    if (mode == 1u) {
        f32 fv = (f32)((double)bval + (double)g1); self->mField0x498 = g0; self->mField0x49C = g0;
        self->mField0x4A0 = fv, self->mField0x4A4 = fv, self->mField0x4A8 = fv, self->mField0x4AC = 11u;
    } else if (mode == 2u) {
        f32 fv = (f32)((double)bval - (double)g1); self->mField0x498 = g0; self->mField0x49C = g0;
        self->mField0x4A0 = fv, self->mField0x4A4 = fv, self->mField0x4A8 = fv, self->mField0x4AC = 11u;
    } else if (mode == 3u) {
        f32 fv = (f32)((double)aval - (double)g3); self->mField0x480 = g0; self->mField0x484 = g0;
        self->mField0x488 = fv, self->mField0x48C = fv, self->mField0x490 = fv, self->mField0x494 = 11u;
    } else if (mode == 4u) {
        f32 fv = (f32)((double)aval + (double)g3); self->mField0x480 = g0; self->mField0x484 = g0;
        self->mField0x488 = fv, self->mField0x48C = fv, self->mField0x490 = fv, self->mField0x494 = 11u;
    }
    f32 v48c = self->mField0x48C;
    if (!(v48c == aval)) {
        f32 t490 = self->mField0x490; self->mField0x480 = g0;
        self->mField0x488 = t490, self->mField0x484 = g2, self->mField0x494 = 11u, self->mField0x48C = aval;
    }
    f32 v4a4 = self->mField0x4A4;
    if (!(v4a4 == bval)) {
        f32 t4a8 = self->mField0x4A8; self->mField0x498 = g0;
        self->mField0x4A0 = t4a8, self->mField0x49C = g2, self->mField0x4AC = 11u, self->mField0x4A4 = bval;
    }
    gabi::call<void>(0x02180538, self);
    self->mField0x518 = 1;
}

VERIFY(0x0218075C, initBlocks_0218075C);
