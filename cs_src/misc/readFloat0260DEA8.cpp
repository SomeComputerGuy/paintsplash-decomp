#include "paintsplash.h"

struct Self0260DEA8 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};
struct Temp0260DEA8 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};
struct Out0260DEA8 {
    be<f32> mField0x0;
};
PAINTSPLASH_OFFSET(Self0260DEA8, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Temp0260DEA8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Out0260DEA8, mField0x0, 0x0);
static void readFloat0260DEA8(Self0260DEA8* self, s32 flag, Out0260DEA8* out)
{
    PAINTSPLASH_FUNC(0x0260DEA8, void, self, flag, out);
    if (flag == 0) {
        gabi::Local<Temp0260DEA8> local;
        gabi::call<void>(0x02631CDC, local.get(), self->mField0x48.get(), gabi::at<u8>(0x1008ECE0u));
        out->mField0x0 = local->mField0x4.get();
    } else {
        gabi::Local<Temp0260DEA8> local;
        gabi::call<void>(0x02631CDC, local.get(), self->mField0x48.get(), gabi::at<u8>(0x1008ECE8u));
        out->mField0x0 = local->mField0x4.get();
    }
}
VERIFY(0x0260DEA8, readFloat0260DEA8);
