#include "paintsplash.h"

struct AudioFrameDriver026E9604 {
    u8 mOpaque;
};

static void frameCallback_026E9604()
{
    PAINTSPLASH_FUNC(0x026E9604, void);
    AudioFrameDriver026E9604* driver = gabi::call<AudioFrameDriver026E9604*>(0x026D5C78);
    gabi::call<void>(0x026E9560, driver);
}

VERIFY(0x026E9604, frameCallback_026E9604);
