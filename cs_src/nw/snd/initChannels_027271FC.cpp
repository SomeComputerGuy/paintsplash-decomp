#include "paintsplash.h"

struct Channels027271FC {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Channels027271FC, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Channels027271FC, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Channels027271FC, mField0x38, 0x38);

PAINTSPLASH_OPAQUE(Channel027271FC);

static void initChannels_027271FC(Channels027271FC* self)
{
    PAINTSPLASH_FUNC(0x027271FC, void, self);
    self->mField0x30 = 0; gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x3Cu), 3u); gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x48u), 3u); gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x54u), 3u); gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x60u), 3u); gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x6Cu), 3u); gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x78u), 3u); gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x84u), 3u); self->mField0x38 = 0; self->mField0x34 = 0;
}

VERIFY(0x027271FC, initChannels_027271FC);
