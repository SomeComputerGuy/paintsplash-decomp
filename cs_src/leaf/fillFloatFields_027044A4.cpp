#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Target027044A4);

static void fillFloatFields_027044A4(Target027044A4* target)
{
    PAINTSPLASH_FUNC(0x027044A4, void, target);
    if (target == nullptr) {
        target = gabi::call<Target027044A4*>(0x02413DAC, 0x18u);
        if (target == nullptr)
            return;
    }
    f32 value = g_100ABCD8.get();
    gabi::store<f32>(gabi::ea(target) + 0x10u, value), gabi::store<f32>(gabi::ea(target), value), gabi::store<f32>(gabi::ea(target) + 8u, value), gabi::store<f32>(gabi::ea(target) + 4u, value), gabi::store<f32>(gabi::ea(target) + 0x14u, value), gabi::store<f32>(gabi::ea(target) + 0xCu, value);
}

VERIFY(0x027044A4, fillFloatFields_027044A4);
