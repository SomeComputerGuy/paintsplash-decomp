#include "paintsplash.h"
#include "Class_100B06DC.h"

PAINTSPLASH_OPAQUE(Channel027271FC);

static void initChannels_027271FC(Class_100B06DC* self)
{
    PAINTSPLASH_FUNC(0x027271FC, void, self);
    self->field_0x30 = 0; gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x3Cu), 3u); gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x48u), 3u); gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x54u), 3u); gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x60u), 3u); gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x6Cu), 3u); gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x78u), 3u); gabi::call<void>(0x0274DF3C, gabi::at<Channel027271FC>(gabi::ea(self) + 0x84u), 3u); self->field_0x38 = 0; self->field_0x34 = 0;
}

VERIFY(0x027271FC, initChannels_027271FC);
