#include "paintsplash.h"

struct Vec3Holder02263254 {
    be<f32> mValues0x0[3];
};

struct DualVecOwner02263254 {
    u8 _pad0x2E8[0x2E8];
    be<f32> mFirst0x2E8[3];
    be<f32> mSecond0x2F4[3];
};

PAINTSPLASH_OFFSET(DualVecOwner02263254, mFirst0x2E8, 0x2E8);
PAINTSPLASH_OFFSET(DualVecOwner02263254, mSecond0x2F4, 0x2F4);

static u32 compareDualVectors_02263254(DualVecOwner02263254* self)
{
    PAINTSPLASH_FUNC(0x02263254, u32, self);
    u32 first = gabi::call<u32>(0x0225A624, self);
    if ((s32)first != 0) {
        u32 second = gabi::call<u32>(0x0225C7F0, self);
        if ((s32)second == 0) {
            return 1;
        }
    }
    u32 vecAddr = gabi::call<u32>(0x02412948);
    Vec3Holder02263254* vec = gabi::at<Vec3Holder02263254>(vecAddr);
    if (!(self->mFirst0x2E8[0] == vec->mValues0x0[0])) {
        return 1;
    }
    if (!(self->mFirst0x2E8[1] == vec->mValues0x0[1])) {
        return 1;
    }
    if (!(self->mFirst0x2E8[2] == vec->mValues0x0[2])) {
        return 1;
    }
    u32 vecAddrAgain = gabi::call<u32>(0x02412948);
    Vec3Holder02263254* vecAgain = gabi::at<Vec3Holder02263254>(vecAddrAgain);
    if (!(self->mSecond0x2F4[0] == vecAgain->mValues0x0[0])) {
        return 1;
    }
    if (!(self->mSecond0x2F4[1] == vecAgain->mValues0x0[1])) {
        return 1;
    }
    if (!(self->mSecond0x2F4[2] == vecAgain->mValues0x0[2])) {
        return 1;
    }
    return 0;
}

VERIFY(0x02263254, compareDualVectors_02263254);
