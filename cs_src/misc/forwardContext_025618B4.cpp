#include "paintsplash.h"
#include "Class_025618B4.h"
#include "g_globals.h"

struct Context025618B4 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct Singleton025618B4 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Context025618B4, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Singleton025618B4, mRegistered0x14, 0x14);

static void forwardContext025618B4(Class_025618B4* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x025618B4, void, self, second, third);
    u32 contextAddress = self->field_0x4.get();
    if (contextAddress != 0) {
        Context025618B4* context = gabi::at<Context025618B4>(contextAddress);
        u32 receiver = context->mField0x78.get(); u32 produced = gabi::call<u32>(0x0211E564, second);
        gabi::call<void>(0x0235846C, receiver, self->field_0x0.get(), produced, third);
    }
    Singleton025618B4* singleton = gabi::call<Singleton025618B4*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x025618B4, forwardContext025618B4);
