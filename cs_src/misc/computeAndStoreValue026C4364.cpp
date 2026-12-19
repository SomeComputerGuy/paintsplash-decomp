#include "paintsplash.h"
#include "Class_026C4364.h"

struct Target026C4364 {
    u8 _pad0x68[0x68];
    be<f32> mValue0x68;
};

PAINTSPLASH_OFFSET(Target026C4364, mValue0x68, 0x68);

static void computeAndStoreValue026C4364(Class_026C4364* source, Target026C4364* target)
{
    PAINTSPLASH_FUNC(0x026C4364, void, source, target);
    u32 node = source->field_0x298;
    f32 value = gabi::call<f32>(0x026BE1AC, node, target, 0x2Cu);
    u32 parsed = gabi::call<u32>(0x026CDAD0, node, value);
    target->mValue0x68 = gabi::call<f32>(0x026CDB20, node, parsed, value);
}

VERIFY(0x026C4364, computeAndStoreValue026C4364);
