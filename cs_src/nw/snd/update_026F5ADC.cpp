#include "paintsplash.h"
#include "Class_026F5ADC.h"

static void update_026F5ADC(Class_026F5ADC* self, s32 ticks)
{
    PAINTSPLASH_FUNC(0x026F5ADC, void, self, ticks);
    u32 wait = self->field_0x8, current = self->field_0x10;
    if (u64(current) + 1 <= u64(wait)) {
        u32 next = current + u32(ticks);
        if (s64(next) - s64(wait) < 1) {
            self->field_0x10 = next;
            return;
        }
        ticks = s32(u32(ticks) + current - wait);
        self->field_0x10 = wait;
    }
    f32 speed = self->field_0x4;
    if (!(speed > 0.0f)) return;
    if (!self->field_0x1C) self->field_0x1C = 1, self->field_0x14 = gabi::fdivs_ppc(f32(self->field_0xE), 127.0f);
    f32 next = gabi::fadds_ppc(self->field_0x14, gabi::fdivs_ppc(gabi::fmuls_ppc(speed, f32(ticks)), 1000.0f));
    s32 whole = gabi::ftoi(next);
    self->field_0x1D = !(next < 1.0f), self->field_0x14 = gabi::fsubs_ppc(next, f32(whole));
}

VERIFY(0x026F5ADC, update_026F5ADC);
