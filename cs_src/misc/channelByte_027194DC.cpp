#include "paintsplash.h"

struct ChannelByte027194DC {
    be<u8> mByte0x0;
};

struct ChannelSlots027194DC {
    u8 _pad0x420[0x420];
    gptr<ChannelByte027194DC> mFirst0x420;
    gptr<ChannelByte027194DC> mSecond0x424;
    gptr<ChannelByte027194DC> mThird0x428;
};

PAINTSPLASH_OFFSET(ChannelSlots027194DC, mFirst0x420, 0x420);
PAINTSPLASH_OFFSET(ChannelSlots027194DC, mSecond0x424, 0x424);
PAINTSPLASH_OFFSET(ChannelSlots027194DC, mThird0x428, 0x428);

static u32 channelByte_027194DC(ChannelSlots027194DC* self, u32 channel)
{
    PAINTSPLASH_FUNC(0x027194DC, u32, self, channel);
    if (channel == 1u) {
        return self->mFirst0x420->mByte0x0;
    }
    if (channel == 2u) {
        return self->mSecond0x424->mByte0x0;
    }
    if (channel == 3u) {
        return self->mThird0x428->mByte0x0;
    }
    return 0;
}

VERIFY(0x027194DC, channelByte_027194DC);
