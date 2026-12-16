#include "paintsplash.h"

struct Self02613B5C {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
};
struct Temp02613B5C {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};
struct Out02613B5C {
    be<f32> mField0x0;
};
PAINTSPLASH_OFFSET(Self02613B5C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Temp02613B5C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Out02613B5C, mField0x0, 0x0);
static void readFloat02613B5C(Self02613B5C* self, s32 flag, Out02613B5C* out)
{
    PAINTSPLASH_FUNC(0x02613B5C, void, self, flag, out);
    if (flag == 0) {
        gabi::Local<Temp02613B5C> local;
        gabi::call<void>(0x02631CDC, local.get(), self->mField0x54.get(), gabi::at<u8>(0x1008FE38u));
        out->mField0x0 = local->mField0x4.get();
    } else {
        gabi::Local<Temp02613B5C> local;
        gabi::call<void>(0x02631CDC, local.get(), self->mField0x54.get(), gabi::at<u8>(0x1008FE40u));
        out->mField0x0 = local->mField0x4.get();
    }
}
VERIFY(0x02613B5C, readFloat02613B5C);
