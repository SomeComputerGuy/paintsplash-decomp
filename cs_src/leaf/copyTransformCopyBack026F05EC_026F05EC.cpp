#include "paintsplash.h"

struct Local026F05EC {
    u8 _pad0x30[0x30];
};

static const u32 kLocalOffset026F05EC = 8u;

static void copyTransformCopyBack026F05EC_026F05EC(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x026F05EC, void, arg3, arg4, arg5, arg6, arg7);
    gabi::FrameLocal<Local026F05EC> local(kLocalOffset026F05EC);
    u32 localAddr;
    f32 saved;
    localAddr = gabi::ea(local.get()), saved = gabi::load<f32>(arg4 + 0x38u), gabi::call<void>(0x02745FEC, local.get(), 2u, 0x18u, 0x027044A4u), gabi::store<f32>(localAddr + 0u, gabi::load<f32>(arg4 + 8u + 0u)), gabi::store<f32>(localAddr + 4u, gabi::load<f32>(arg4 + 8u + 4u)), gabi::store<f32>(localAddr + 8u, gabi::load<f32>(arg4 + 8u + 8u)), gabi::store<f32>(localAddr + 12u, gabi::load<f32>(arg4 + 8u + 12u)), gabi::store<f32>(localAddr + 16u, gabi::load<f32>(arg4 + 8u + 16u)), gabi::store<f32>(localAddr + 20u, gabi::load<f32>(arg4 + 8u + 20u)), gabi::store<f32>(localAddr + 24u, gabi::load<f32>(arg4 + 8u + 24u)), gabi::store<f32>(localAddr + 28u, gabi::load<f32>(arg4 + 8u + 28u)), gabi::store<f32>(localAddr + 32u, gabi::load<f32>(arg4 + 8u + 32u)), gabi::store<f32>(localAddr + 36u, gabi::load<f32>(arg4 + 8u + 36u)), gabi::store<f32>(localAddr + 40u, gabi::load<f32>(arg4 + 8u + 40u)), gabi::store<f32>(localAddr + 44u, gabi::load<f32>(arg4 + 8u + 44u)), gabi::call<void>(0x026F0570, arg3, arg4, arg6, arg7), gabi::call<void>(0x026E9D9C, arg5, arg4), gabi::store<f32>(arg4 + 0x38u, saved), gabi::store<f32>(arg4 + 8u + 0u, gabi::load<f32>(localAddr + 0u)), gabi::store<f32>(arg4 + 8u + 4u, gabi::load<f32>(localAddr + 4u)), gabi::store<f32>(arg4 + 8u + 8u, gabi::load<f32>(localAddr + 8u)), gabi::store<f32>(arg4 + 8u + 12u, gabi::load<f32>(localAddr + 12u)), gabi::store<f32>(arg4 + 8u + 16u, gabi::load<f32>(localAddr + 16u)), gabi::store<f32>(arg4 + 8u + 20u, gabi::load<f32>(localAddr + 20u)), gabi::store<f32>(arg4 + 8u + 24u, gabi::load<f32>(localAddr + 24u)), gabi::store<f32>(arg4 + 8u + 28u, gabi::load<f32>(localAddr + 28u)), gabi::store<f32>(arg4 + 8u + 32u, gabi::load<f32>(localAddr + 32u)), gabi::store<f32>(arg4 + 8u + 36u, gabi::load<f32>(localAddr + 36u)), gabi::store<f32>(arg4 + 8u + 40u, gabi::load<f32>(localAddr + 40u)), gabi::store<f32>(arg4 + 8u + 44u, gabi::load<f32>(localAddr + 44u));
}

VERIFY(0x026F05EC, copyTransformCopyBack026F05EC_026F05EC);
