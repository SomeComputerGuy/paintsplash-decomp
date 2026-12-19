#include "paintsplash.h"
#include "Class_02660CFC.h"

struct LocalPair026610F8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

static void syncVec_026610F8(Class_02660CFC* self)
{
    PAINTSPLASH_FUNC(0x026610F8, void, self);
    if ((f32)self->field_0x2D8_f32 != (f32)self->field_0x264_f32 || (f32)self->field_0x2DC_f32 != (f32)self->field_0x268_f32 || (f32)self->field_0x2E0_f32 != (f32)self->field_0x26C_f32) {
        if (((u32)self->field_0x2D0 | (u32)self->field_0x2D4) != 0) {
            u8* found = gabi::call<u8*>(0x02414A40, reinterpret_cast<u8*>(self) + 0x2D0);
            if (found) {
                gabi::Local<LocalPair026610F8> local;
                (local->mField0x0 = self->field_0x2D0, local->mField0x4 = self->field_0x2D4);
                gabi::call<void>(0x025A38A8, local.get(), (f32)self->field_0x264_f32, (f32)self->field_0x268_f32, (f32)self->field_0x26C_f32);
                (self->field_0x2D8_f32 = self->field_0x264_f32, self->field_0x2E0_f32 = self->field_0x26C_f32, self->field_0x2DC_f32 = self->field_0x268_f32);
            }
        }
    }
}

VERIFY(0x026610F8, syncVec_026610F8);
