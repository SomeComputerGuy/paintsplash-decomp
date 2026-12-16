#include "paintsplash.h"

struct Modulator026F5ADC {
    u8 _pad0x4[0x4];
    be<f32> mFrequency;
    be<u32> mDelay;
    u8 _pad0xC[0x2];
    be<u8> mPhaseOffset;
    u8 _pad0xF[0x1];
    be<u32> mElapsed;
    be<f32> mPhase;
    u8 _pad0x18[0x4];
    be<u8> mStarted;
    be<u8> mWrapped;
};

PAINTSPLASH_OFFSET(Modulator026F5ADC, mFrequency, 0x4);
PAINTSPLASH_OFFSET(Modulator026F5ADC, mDelay, 0x8);
PAINTSPLASH_OFFSET(Modulator026F5ADC, mPhaseOffset, 0xE);
PAINTSPLASH_OFFSET(Modulator026F5ADC, mElapsed, 0x10);
PAINTSPLASH_OFFSET(Modulator026F5ADC, mPhase, 0x14);
PAINTSPLASH_OFFSET(Modulator026F5ADC, mStarted, 0x1C);
PAINTSPLASH_OFFSET(Modulator026F5ADC, mWrapped, 0x1D);

static void update_026F5ADC(Modulator026F5ADC* self, s32 ticks)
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
