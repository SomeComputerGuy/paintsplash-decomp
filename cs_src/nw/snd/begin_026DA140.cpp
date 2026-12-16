#include "paintsplash.h"

struct RemoteSpeaker026DA140 {
    u8 _pad0x01[0x01];
    be<u8> mField0x01;
    be<u8> mField0x02;
    u8 _pad0x06[0x03];
    be<u8> mField0x06;
    be<u8> mField0x07;
};

PAINTSPLASH_OFFSET(RemoteSpeaker026DA140, mField0x01, 0x01);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA140, mField0x02, 0x02);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA140, mField0x06, 0x06);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA140, mField0x07, 0x07);

static void begin_026DA140(RemoteSpeaker026DA140* self)
{
    PAINTSPLASH_FUNC(0x026DA140, void, self);
    gabi::call<void>(0x026DA0ECu, self);
    self->mField0x06 = 0; self->mField0x07 = 0; self->mField0x02 = 1; self->mField0x01 = 0;
}

VERIFY(0x026DA140, begin_026DA140);
