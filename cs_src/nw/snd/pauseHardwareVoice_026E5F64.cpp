#include "paintsplash.h"

struct AxOffsets026E5F64 {
    u8 mPadding0[0xC];
    be<u32> current;
};

struct HardwareVoice026E5F64 {
    u8 mPadding0[0x8];
    gptr<void> voice;
    u8 mPadding0xC[0x2D8 - 0xC];
    be<u32> resumeOffset;
    u8 mPadding0x2DC[0x2E6 - 0x2DC];
    be<u8> resumePending;
};

PAINTSPLASH_OFFSET(HardwareVoice026E5F64, voice, 0x8);
PAINTSPLASH_OFFSET(HardwareVoice026E5F64, resumeOffset, 0x2D8);
PAINTSPLASH_OFFSET(HardwareVoice026E5F64, resumePending, 0x2E6);
PAINTSPLASH_OFFSET(AxOffsets026E5F64, current, 0xC);

static void pauseHardwareVoice_026E5F64(HardwareVoice026E5F64* self, void* parameters, u32 playing)
{
    PAINTSPLASH_FUNC(0x026E5F64, void, self, parameters, playing);
    if (playing) {
        gabi::call<void>(0xC0004CA0, self->voice.get(), 0u);
        gabi::Local<AxOffsets026E5F64> offsets;
        gabi::call<void>(0xC0004B80, self->voice.get(), offsets.get());
        u32 position = offsets->current.get(); self->resumePending = 1; self->resumeOffset = position;
    }
}

VERIFY(0x026E5F64, pauseHardwareVoice_026E5F64);
