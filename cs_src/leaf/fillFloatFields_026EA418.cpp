#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Target026EA418);

static void fillFloatFields_026EA418(Target026EA418* target)
{
    PAINTSPLASH_FUNC(0x026EA418, void, target);
    if (target == nullptr) {
        target = gabi::call<Target026EA418*>(0x02413DAC, 0x18u);
        if (target == nullptr)
            return;
    }
    f32 value = g_100AA5C4.get();
    gabi::store<f32>(gabi::ea(target) + 0x10u, value), gabi::store<f32>(gabi::ea(target), value), gabi::store<f32>(gabi::ea(target) + 8u, value), gabi::store<f32>(gabi::ea(target) + 4u, value), gabi::store<f32>(gabi::ea(target) + 0x14u, value), gabi::store<f32>(gabi::ea(target) + 0xCu, value);
}

VERIFY(0x026EA418, fillFloatFields_026EA418);
