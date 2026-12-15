#include "paintsplash.h"

struct SoftwareVoice026DC1C4 {
    u8 _pad0x201[0x201];
    be<u8> mLinked;
};

PAINTSPLASH_OFFSET(SoftwareVoice026DC1C4, mLinked, 0x201);

static void unlink_026DC1C4(void* manager, SoftwareVoice026DC1C4* voice)
{
    PAINTSPLASH_FUNC(0x026DC1C4, void, manager, voice);
    if (voice->mLinked != 0) {
        gabi::call<void>(0x0269660Cu, manager, gabi::at<u8>(gabi::ea(voice) + 0x204u));
        voice->mLinked = 0;
    }
}

VERIFY(0x026DC1C4, unlink_026DC1C4);
