#include "paintsplash.h"

static constexpr u32 kGlobalsAddress021B5BC0 = 0x10020D60u;

struct Globals021B5BC0 {
    be<u32> mWord0x0;
    be<u8> mByte0x4;
};

struct Object021B5BC0 {
    u8 _pad0x3364[0x3364];
    be<u8> mByte0x3364;
    u8 _pad0x3365[0x1F];
    be<u32> mWord0x3384;
    be<u8> mByte0x3388;
};

PAINTSPLASH_OFFSET(Object021B5BC0, mByte0x3364, 0x3364);
PAINTSPLASH_OFFSET(Object021B5BC0, mWord0x3384, 0x3384);
PAINTSPLASH_OFFSET(Object021B5BC0, mByte0x3388, 0x3388);

static void copyGlobalsAndCall_021B5BC0(Object021B5BC0* self, u32 mode, u32 flag)
{
    PAINTSPLASH_FUNC(0x021B5BC0, void, self, mode, flag);
    if (mode != 0u) {
        gabi::call<void>(0x02746684u, gabi::at<u8>(gabi::ea(&self->mByte0x3364)), mode);
        if (flag != 0u) {
            gabi::call<void>(0x02746684u, gabi::at<u8>(gabi::ea(&self->mWord0x3384)), flag);
            return;
        }
        Globals021B5BC0* globals = gabi::at<Globals021B5BC0>(kGlobalsAddress021B5BC0);
        self->mWord0x3384 = globals->mWord0x0.get(), self->mByte0x3388 = globals->mByte0x4.get();
        return;
    }
    self->mByte0x3364 = 0u;
    if (flag == 0u) {
        Globals021B5BC0* globals = gabi::at<Globals021B5BC0>(kGlobalsAddress021B5BC0);
        self->mWord0x3384 = globals->mWord0x0.get(), self->mByte0x3388 = globals->mByte0x4.get();
        return;
    }
    gabi::call<void>(0x02746684u, gabi::at<u8>(gabi::ea(&self->mWord0x3384)), flag);
}

VERIFY(0x021B5BC0, copyGlobalsAndCall_021B5BC0);
