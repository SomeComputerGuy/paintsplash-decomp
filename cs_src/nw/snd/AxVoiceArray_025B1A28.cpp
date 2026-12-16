#include "paintsplash.h"

struct AxVoiceArray025B1A28 {
    u8 _pad0x738[0x738];
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(AxVoiceArray025B1A28, mCount, 0x738);

static u32 voiceArrayStep_025B1A28(AxVoiceArray025B1A28* self, u32 index)
{
    PAINTSPLASH_FUNC(0x025B1A28, u32, self, index);
    u32 offset = ((index << 3) & 0xFFFFFFF8u) | ((index >> 29) & 0xFFFFFFF8u);
    void* entry = gabi::at<void>(gabi::ea(self) + 8 + self->mCount.get() * 0x170u + offset);
    u32 result = gabi::call<u32>(0x02414A40, entry);
    if (result != 0) result = gabi::call<u32>(0x025DA5A8, result);
    return result;
}

VERIFY(0x025B1A28, voiceArrayStep_025B1A28);
