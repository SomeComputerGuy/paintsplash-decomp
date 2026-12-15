#include "paintsplash.h"

struct WaveChannel026F43B0 {
    u8 _pad0xB0[0xB0];
    be<u8> mField0xB0;
    be<u8> mField0xB1;
    be<u8> mField0xB2;
    u8 _pad0x238[0x238 - 0xB3];
    gptr<void> mVoice;
};

PAINTSPLASH_OFFSET(WaveChannel026F43B0, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(WaveChannel026F43B0, mField0xB1, 0xB1);
PAINTSPLASH_OFFSET(WaveChannel026F43B0, mField0xB2, 0xB2);
PAINTSPLASH_OFFSET(WaveChannel026F43B0, mVoice, 0x238);

static void voiceEvent_026F43B0(void* voice, u32 event, WaveChannel026F43B0* channel)
{
    PAINTSPLASH_FUNC(0x026F43B0, void, voice, event, channel);
    u32 notifyArgument;
    if (event < 1u) {
        gabi::call<void>(0x026DC39C, voice);
        notifyArgument = 2;
    } else if (event == 1u) {
        gabi::call<void>(0x026DC39C, voice);
        notifyArgument = 3;
    } else if (event <= 3u) {
        notifyArgument = 1;
    } else {
        notifyArgument = 2;
    }
    gabi::call<void>(0x026F4360, channel, notifyArgument);
    channel->mVoice = nullptr, channel->mField0xB2 = 0, channel->mField0xB0 = 0, channel->mField0xB1 = 0;
}

VERIFY(0x026F43B0, voiceEvent_026F43B0);
