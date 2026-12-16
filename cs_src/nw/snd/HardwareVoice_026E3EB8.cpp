#include "paintsplash.h"

struct AxVoice026E3EB8 {
    be<u32> mIndex;
    u8 _pad0x20[0x20 - 0x04];
    be<u32> mUserContext;
};

struct HardwareVoice026E3EB8 {
    be<u32> mCallback;
    be<u32> mCallbackContext;
    u8 _pad0x2D4[0x2D4 - 0x08];
    be<u32> mPriority;
};

PAINTSPLASH_OFFSET(AxVoice026E3EB8, mIndex, 0x00);
PAINTSPLASH_OFFSET(AxVoice026E3EB8, mUserContext, 0x20);
PAINTSPLASH_OFFSET(HardwareVoice026E3EB8, mCallback, 0x00);
PAINTSPLASH_OFFSET(HardwareVoice026E3EB8, mCallbackContext, 0x04);
PAINTSPLASH_OFFSET(HardwareVoice026E3EB8, mPriority, 0x2D4);

static HardwareVoice026E3EB8* acquire_026E3EB8(u32 priority, u32 callback, u32 context)
{
    PAINTSPLASH_FUNC(0x026E3EB8, HardwareVoice026E3EB8*, priority, callback, context);
    AxVoice026E3EB8* voice = gabi::call<AxVoice026E3EB8*>(0xC0004B10, priority == 255 ? 0x1Fu : 0x11u, 0x026E3DACu, 0u);
    if (!voice) return nullptr;
    voice->mUserContext = 0;
    if (priority != 255) gabi::call<void>(0xC0004C60, voice, 0x10u);
    HardwareVoice026E3EB8* entry = gabi::at<HardwareVoice026E3EB8>(0x10175CB8u + (u32)voice->mIndex * 0x2F4u);
    gabi::call<void>(0x026DC0F4, entry);
    gabi::call<void>(0x026E3DC8, entry, voice);
    entry->mCallbackContext = context, entry->mPriority = priority, entry->mCallback = callback;
    gabi::call<void>(0x026E3E08, entry);
    return entry;
}

VERIFY(0x026E3EB8, acquire_026E3EB8);
