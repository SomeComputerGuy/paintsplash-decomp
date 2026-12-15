#include "paintsplash.h"

struct Self026610F8 {
    u8 _pad0x264[0x264];
    be<f32> mField0x264;
    be<f32> mField0x268;
    be<f32> mField0x26C;
    u8 _pad0x270[0x60];
    be<u32> mField0x2D0;
    be<u32> mField0x2D4;
    be<f32> mField0x2D8;
    be<f32> mField0x2DC;
    be<f32> mField0x2E0;
};

struct LocalPair026610F8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self026610F8, mField0x264, 0x264);
PAINTSPLASH_OFFSET(Self026610F8, mField0x26C, 0x26C);
PAINTSPLASH_OFFSET(Self026610F8, mField0x2D0, 0x2D0);
PAINTSPLASH_OFFSET(Self026610F8, mField0x2D8, 0x2D8);
PAINTSPLASH_OFFSET(Self026610F8, mField0x2E0, 0x2E0);

static void syncVec_026610F8(Self026610F8* self)
{
    PAINTSPLASH_FUNC(0x026610F8, void, self);
    if ((f32)self->mField0x2D8 != (f32)self->mField0x264 || (f32)self->mField0x2DC != (f32)self->mField0x268 || (f32)self->mField0x2E0 != (f32)self->mField0x26C) {
        if (((u32)self->mField0x2D0 | (u32)self->mField0x2D4) != 0) {
            u8* found = gabi::call<u8*>(0x02414A40, reinterpret_cast<u8*>(self) + 0x2D0);
            if (found) {
                gabi::Local<LocalPair026610F8> local;
                (local->mField0x0 = self->mField0x2D0, local->mField0x4 = self->mField0x2D4);
                gabi::call<void>(0x025A38A8, local.get(), (f32)self->mField0x264, (f32)self->mField0x268, (f32)self->mField0x26C);
                (self->mField0x2D8 = self->mField0x264, self->mField0x2E0 = self->mField0x26C, self->mField0x2DC = self->mField0x268);
            }
        }
    }
}

VERIFY(0x026610F8, syncVec_026610F8);
