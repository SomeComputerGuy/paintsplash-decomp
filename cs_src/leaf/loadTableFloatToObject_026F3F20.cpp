#include "paintsplash.h"
#include "Class_026F3FA0.h"

static void loadTableFloatToObject_026F3F20(Class_026F3FA0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026F3F20, void, self, index);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    self->field_0x10 = gabi::load<f32>(0x100ABD20u + offset);
}

VERIFY(0x026F3F20, loadTableFloatToObject_026F3F20);
