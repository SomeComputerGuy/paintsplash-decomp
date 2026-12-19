#include "paintsplash.h"
#include "Class_02110054.h"

static void storeFourFloats_02110054(Class_02110054* self, f32 first, f32 second, f32 third, f32 fourth)
{
    PAINTSPLASH_FUNC(0x02110054, void, self, first, second, third, fourth);
    self->field_0x8 = third; self->field_0x4 = second; self->field_0xC = fourth; self->field_0x0 = first;
}

VERIFY(0x02110054, storeFourFloats_02110054);
