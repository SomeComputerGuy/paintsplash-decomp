#include "paintsplash.h"

struct PlaybackVoice026FEAE4 {
    u8 _opaque;
};

struct StreamPlaybackChannel026FEAE4 {
    u8 _pad0x4[0x4];
    gptr<PlaybackVoice026FEAE4> mVoice;
};

PAINTSPLASH_OFFSET(StreamPlaybackChannel026FEAE4, mVoice, 4);

static void streamVoiceDropped026FEAE4(PlaybackVoice026FEAE4* voice, u32 event, StreamPlaybackChannel026FEAE4* channel)
{
    PAINTSPLASH_FUNC(0x026FEAE4, void, voice, event, channel);
    if (event > 3u) return;
    if (event <= 1u) gabi::call<void>(0x026DC39C, voice);
    channel->mVoice = nullptr;
}

VERIFY(0x026FEAE4, streamVoiceDropped026FEAE4);
