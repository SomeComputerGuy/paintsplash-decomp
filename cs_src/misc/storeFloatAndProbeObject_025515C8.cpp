#include "paintsplash.h"

static void storeFloatAndProbeObject_025515C8(f32 value)
{
    PAINTSPLASH_FUNC(0x025515C8, void, value);
    gabi::FrameLocal<f32> local(8u);
    gabi::store<f32>(local.a, value);
    u32 object = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188u) + 0x4u);
    u32 result = gabi::call<u32>(0x02375E90u, object, 0x10077F04u);
    if (result != 0u) gabi::call<void>(0x0236C598u, result, local.get());
    u32 manager = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(manager + 0x14u, 1u);
}

VERIFY(0x025515C8, storeFloatAndProbeObject_025515C8);
