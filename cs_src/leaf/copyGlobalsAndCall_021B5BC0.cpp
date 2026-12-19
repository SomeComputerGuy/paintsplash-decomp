#include "paintsplash.h"
#include "Class_021B5BC0.h"

static constexpr u32 kGlobalsAddress021B5BC0 = 0x10020D60u;

struct Globals021B5BC0 {
    be<u32> mWord0x0;
    be<u8> mByte0x4;
};

static void copyGlobalsAndCall_021B5BC0(Class_021B5BC0* self, u32 mode, u32 flag)
{
    PAINTSPLASH_FUNC(0x021B5BC0, void, self, mode, flag);
    if (mode != 0u) {
        gabi::call<void>(0x02746684u, gabi::at<u8>(gabi::ea(&self->field_0x3364)), mode);
        if (flag != 0u) {
            gabi::call<void>(0x02746684u, gabi::at<u8>(gabi::ea(&self->field_0x3384)), flag);
            return;
        }
        Globals021B5BC0* globals = gabi::at<Globals021B5BC0>(kGlobalsAddress021B5BC0);
        self->field_0x3384 = globals->mWord0x0.get(), self->field_0x3388 = globals->mByte0x4.get();
        return;
    }
    self->field_0x3364 = 0u;
    if (flag == 0u) {
        Globals021B5BC0* globals = gabi::at<Globals021B5BC0>(kGlobalsAddress021B5BC0);
        self->field_0x3384 = globals->mWord0x0.get(), self->field_0x3388 = globals->mByte0x4.get();
        return;
    }
    gabi::call<void>(0x02746684u, gabi::at<u8>(gabi::ea(&self->field_0x3384)), flag);
}

VERIFY(0x021B5BC0, copyGlobalsAndCall_021B5BC0);
