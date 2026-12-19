#include "paintsplash.h"
#include "Class_02675BC0.h"

static void setVecThroughChain_026761CC(Class_02675BC0* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x026761CC, void, self, x, y, z);
    u32 node = gabi::load<u32>(self->field_0x4.get() + 0x5Cu);
    u32 target = gabi::load<u32>(node);
    if (target == 0) return;
    gabi::store<f32>(target + 0x68u, x);
    gabi::store<f32>(target + 0x6Cu, y);
    gabi::store<f32>(target + 0x70u, z);
}

VERIFY(0x026761CC, setVecThroughChain_026761CC);
