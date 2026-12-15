#include "paintsplash.h"

static void storeConstants022983A8()
{
    PAINTSPLASH_FUNC(0x022983A8, void);
    f32 first = gabi::load<f32>(0x1002B800u); f32 second = gabi::load<f32>(0x1002BB7Cu); f32 third = gabi::load<f32>(0x1002BB80u);
    gabi::store<f32>(0x10126210u, first);
    f32 fourth = gabi::load<f32>(0x100B49FCu); f32 fifth = gabi::load<f32>(0x1002B7F8u); f32 sixth = gabi::load<f32>(0x1002B68Cu);
    gabi::store<f32>(0x1012620Cu, second); f32 product = gabi::fmuls_ppc(fourth, fifth);
    gabi::store<f32>(0x10126214u, third); gabi::store<f32>(0x10126218u, sixth); gabi::store<f32>(0x1012621Cu, product);
}

VERIFY(0x022983A8, storeConstants022983A8);
