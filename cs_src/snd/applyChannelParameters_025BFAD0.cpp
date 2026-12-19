#include "paintsplash.h"
#include "Class_025BFBDC.h"
#include "g_globals.h"

struct ChannelParams025BFAD0 {
    u8 _pad0x0[4];
    be<f32> mInput0x4;
    be<f32> mInput0x8;
    be<f32> mInput0xC;
    be<f32> mInput0x10;
};

PAINTSPLASH_OFFSET(ChannelParams025BFAD0, mInput0x4, 0x4);
PAINTSPLASH_OFFSET(ChannelParams025BFAD0, mInput0x8, 0x8);
PAINTSPLASH_OFFSET(ChannelParams025BFAD0, mInput0xC, 0xC);
PAINTSPLASH_OFFSET(ChannelParams025BFAD0, mInput0x10, 0x10);

static void applyChannelParameters025BFAD0(Class_025BFBDC* self, ChannelParams025BFAD0* params)
{
    PAINTSPLASH_FUNC(0x025BFAD0, void, self, params);
    self->mParams0x80 = gabi::ea(params);
    gabi::call<void>(0x026EBEBC, self->mSink0x28.get(), params->mInput0x4.get());
    gabi::call<void>(0x026EBEC4, self->mSink0x28.get(), gabi::at<ChannelParams025BFAD0>(self->mParams0x80.get())->mInput0x8.get());
    gabi::call<void>(0x026EBECC, self->mSink0x28.get(), gabi::at<ChannelParams025BFAD0>(self->mParams0x80.get())->mInput0xC.get());
    f32 scaled = gabi::at<ChannelParams025BFAD0>(self->mParams0x80.get())->mInput0x10.get() / g_10087C5C.get();
    gabi::store<f32>(gabi::load<u32>(self->mHolder0x4.get() + 0x368u) + 0x30u, scaled);
}

VERIFY(0x025BFAD0, applyChannelParameters025BFAD0);
