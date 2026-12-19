#include "paintsplash.h"
#include "Class_026F5ADC.h"

static void update_026F5ADC(Class_026F5ADC* self, s32 ticks)
{
    PAINTSPLASH_FUNC(0x026F5ADC, void, self, ticks);
    u32 wait = self->mDelay, current = self->mElapsed;
    if (u64(current) + 1 <= u64(wait)) {
        u32 next = current + u32(ticks);
        if (s64(next) - s64(wait) < 1) {
            self->mElapsed = next;
            return;
        }
        ticks = s32(u32(ticks) + current - wait);
        self->mElapsed = wait;
    }
    f32 speed = self->mFrequency;
    if (!(speed > 0.0f)) return;
    if (!self->mStarted) self->mStarted = 1, self->mPhase = gabi::fdivs_ppc(f32(self->mPhaseOffset), 127.0f);
    f32 next = gabi::fadds_ppc(self->mPhase, gabi::fdivs_ppc(gabi::fmuls_ppc(speed, f32(ticks)), 1000.0f));
    s32 whole = gabi::ftoi(next);
    self->mWrapped = !(next < 1.0f), self->mPhase = gabi::fsubs_ppc(next, f32(whole));
}

VERIFY(0x026F5ADC, update_026F5ADC);
