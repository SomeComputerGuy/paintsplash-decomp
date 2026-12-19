#include "paintsplash.h"
#include "g_globals.h"

struct FloatPair024F5DE4 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
};

PAINTSPLASH_OFFSET(FloatPair024F5DE4, mSecond0x4, 0x4);

static void convertFloats024F5DE4(u32 self, u32 arg4, u32 arg5, f32 unusedF1, f32 unusedF2, f32 argF3, f32 argF4, f32 argF5, f32 argF6)
{
    PAINTSPLASH_FUNC(0x024F5DE4, void, self, arg4, arg5, unusedF1, unusedF2, argF3, argF4, argF5, argF6);
    gabi::Local<FloatPair024F5DE4> buffer;
    (buffer->mFirst0x0 = argF4, buffer->mSecond0x4 = argF6, 0u);
    gabi::call<void>(0x02136960, buffer.get(), gabi::at<FloatPair024F5DE4>(buffer.a + 4u), unusedF1, argF3);
    (gabi::store<f32>(self, buffer->mFirst0x0), gabi::store<f32>(arg4, argF5), gabi::store<f32>(arg5, buffer->mSecond0x4), 0u);
    u32 singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(singleton + 0x14u, 1u);
}

VERIFY(0x024F5DE4, convertFloats024F5DE4);
