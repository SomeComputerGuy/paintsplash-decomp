#include "paintsplash.h"

static void storeByteAndProbeObject_0255139C(u32 value)
{
    PAINTSPLASH_FUNC(0x0255139C, void, value);
    gabi::FrameLocal<u8> local(8u);
    gabi::store<u8>(local.a, (u8)value);
    u32 object = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188u) + 0x4u);
    (void)gabi::call<u32>(0x02375E90u, object, 0x10077EC8u);
    u32 manager = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(manager + 0x14u, 1u);
}

VERIFY(0x0255139C, storeByteAndProbeObject_0255139C);
