#include "paintsplash.h"
#include "Class_0214FE54.h"
#include "g_globals.h"

struct WordQuad0214FD68 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
    be<u32> mFourth;
};

struct WordPair0214FD68 {
    be<u32> mWords[2];
};

static u32 clearFieldsAndDispatch_0214FD68(Class_0214FE54* self)
{
    PAINTSPLASH_FUNC(0x0214FD68, u32, self);
    if (self->field_0x1 == 0) {
        return gabi::ea(self);
    }
    if (self->field_0x1 != 0) {
        if ((self->field_0x2F0 | self->field_0x2F4) != 0) {
            if (gabi::call<u32>(0x02414A40u, gabi::ea(self) + 0x2F0u) != 0) {
                gabi::FrameLocal<WordQuad0214FD68> pairLocal(8);
                pairLocal->mFirst = self->field_0x2F0; pairLocal->mSecond = self->field_0x2F4; pairLocal->mThird = 0u; pairLocal->mFourth = 0u;
                gabi::call<void>(0x02165CE0u, g_100B5F50.get(), pairLocal.a);
                self->field_0x2F0 = 0u; self->field_0x2F4 = 0u;
            }
        }
        f32 constantValue = g_1001AA20.get();
        gabi::FrameLocal<WordPair0214FD68> pairLocal(0x18);
        pairLocal->mWords[0] = self->field_0x208; pairLocal->mWords[1] = self->field_0x20C;
        gabi::call<void>(0x025A3BA0u, pairLocal.a, constantValue);
        u32 object = gabi::call<u32>(0x02414A40u, gabi::ea(self) + 0x208u); u32 dispatchFn = gabi::load<u32>(gabi::load<u32>(object + 0xCu) + 0x1Cu);
        gabi::call_ptr<void>(dispatchFn, object);
        self->field_0x208 = 0u; self->field_0x20C = 0u;
    }
    return gabi::call<u32>(0x021455BCu, self);
}

VERIFY(0x0214FD68, clearFieldsAndDispatch_0214FD68);
