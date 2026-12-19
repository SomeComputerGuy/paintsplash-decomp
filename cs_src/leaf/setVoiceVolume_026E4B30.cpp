#include "paintsplash.h"
#include "Class_026E6084.h"

struct Ramp026E4B30 {
    be<u16> mCurrent;
    be<s16> mDelta;
};

static void setVoiceVolume_026E4B30(Class_026E6084* self, u32 parameters, u32 initialize)
{
    PAINTSPLASH_FUNC(0x026E4B30, void, self, parameters, initialize);
    u16 value = (u16)gabi::call<u32>(0x026E4350, gabi::load<f32>(parameters));
    if ((s32)initialize != 0) { (gabi::store<u16>(gabi::ea(self) + 0x14u, value), gabi::store<u16>(gabi::ea(self) + 0x16u, 0u), gabi::call<void>(0xC0004CB0, self->mAxVoice.get(), gabi::ea(self) + 0x14u)); return; }
    gabi::Local<Ramp026E4B30> ramp; ramp->mCurrent = gabi::load<u16>(gabi::ea(self) + 0x14u); ramp->mDelta = gabi::load<s16>(gabi::ea(self) + 0x16u);
    if ((s32)gabi::call<u32>(0x026E4AA0, value, ramp.get()) != 0) { u16 current = ramp->mCurrent; s16 delta = ramp->mDelta; (gabi::store<u16>(gabi::ea(self) + 0x16u, (u16)delta), gabi::store<s16>(gabi::ea(self) + 0x14u, (s16)current), gabi::call<void>(0xC0004CB0, self->mAxVoice.get(), gabi::ea(self) + 0x14u)); }
}

VERIFY(0x026E4B30, setVoiceVolume_026E4B30);
