#include "paintsplash.h"

struct Obj022D9AF4 {
    u8 _opaque;
};

static void updateObj022D9AF4(u32 ignored, Obj022D9AF4* obj)
{
    PAINTSPLASH_FUNC(0x022D9AF4, void, ignored, obj);
    if (gabi::call<u32>(0x022DBA84, obj, 1u) != 0) {
        gabi::call<void>(0x02267524, obj);
        if (gabi::call<u32>(0x022DBA84, obj, 2u) == 0) goto secondPath;
        goto sharedPath;
    }
    gabi::call<void>(0x02267534, obj);
    if (gabi::call<u32>(0x022DBA84, obj, 2u) == 0) goto secondPath;
sharedPath:
    gabi::call<void>(0x022645D8, obj, 0u);
    if (gabi::call<u32>(0x02257AF4, obj) == 0) goto finalPath;
    return;
secondPath: {
        f32 value = gabi::load<f32>(0x10032EE0u);
        gabi::call<void>(0x022642EC, obj, 0u, value);
        gabi::call<void>(0x02264584, obj, 0u, value);
        if (gabi::call<u32>(0x02257AF4, obj) != 0) return;
    }
finalPath:
    gabi::call<void>(0x022D9AD4, gabi::load<u32>(0x100B5048u), 1u, obj, 0u);
}

VERIFY(0x022D9AF4, updateObj022D9AF4);
