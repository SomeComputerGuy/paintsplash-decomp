#include "paintsplash.h"

static void initGlobalVectors_026502B8()
{
    PAINTSPLASH_FUNC(0x026502B8, void);
    f32 first = gabi::load<f32>(0x10094440u), second = gabi::load<f32>(0x100944ECu), third = gabi::load<f32>(0x100944F0u);
    gabi::store<f32>(0x10166B74u, first), gabi::store<f32>(0x10166B78u, second), gabi::store<f32>(0x10166B80u, first), gabi::store<f32>(0x10166B84u, third), gabi::store<f32>(0x10166B7Cu, first), gabi::store<f32>(0x10166B88u, first);
}

VERIFY(0x026502B8, initGlobalVectors_026502B8);
