#include "paintsplash.h"

struct AudioWorkQueue026DDFBC {
    u8 _opaque;
};

struct Guard026DDFBC {
    be<u32> mConstructed;
};

PAINTSPLASH_SIZE(Guard026DDFBC, 4);

static AudioWorkQueue026DDFBC* audioWorkQueueInstance026DDFBC()
{
    PAINTSPLASH_FUNC(0x026DDFBC, AudioWorkQueue026DDFBC*);
    if (!gabi::at<Guard026DDFBC>(0x101749B4u)->mConstructed) {
        gabi::at<Guard026DDFBC>(0x101749B4u)->mConstructed = 1;
        gabi::call<void>(0x026DDF2C, gabi::at<AudioWorkQueue026DDFBC>(0x1016E430u));
        gabi::call<void>(0x0274626C, 0x100CE51Cu);
    }
    return gabi::at<AudioWorkQueue026DDFBC>(0x1016E430u);
}

VERIFY(0x026DDFBC, audioWorkQueueInstance026DDFBC);
