#include "paintsplash.h"

static void initGlobalVectors_026502B8()
{
    PAINTSPLASH_FUNC(0x026502B8, void);
    f32 constants[] = {gabi::load<f32>(0x10094440u), gabi::load<f32>(0x100944ECu), gabi::load<f32>(0x100944F0u)}; const u32 vectorAddresses[] = {0x10166B74u, 0x10166B80u};
    for (u32 index = 0; index < 2u; ++index)
        gabi::store<f32>(vectorAddresses[index], constants[0]), gabi::store<f32>(vectorAddresses[index] + 4u, constants[index + 1u]), gabi::store<f32>(vectorAddresses[index] + 8u, constants[0]);
}

VERIFY(0x026502B8, initGlobalVectors_026502B8);
