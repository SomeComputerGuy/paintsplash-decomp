#include "paintsplash.h"

struct Context025618B4 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct Singleton025618B4 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Obj025618B4 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(Context025618B4, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Singleton025618B4, mRegistered0x14, 0x14);
PAINTSPLASH_OFFSET(Obj025618B4, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Obj025618B4, mField0x04, 0x04);

static void forwardContext025618B4(Obj025618B4* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x025618B4, void, self, second, third);
    u32 contextAddress = self->mField0x04.get();
    if (contextAddress != 0) {
        Context025618B4* context = gabi::at<Context025618B4>(contextAddress);
        u32 receiver = context->mField0x78.get(); u32 produced = gabi::call<u32>(0x0211E564, second);
        gabi::call<void>(0x0235846C, receiver, self->mField0x00.get(), produced, third);
    }
    Singleton025618B4* singleton = gabi::call<Singleton025618B4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x025618B4, forwardContext025618B4);
