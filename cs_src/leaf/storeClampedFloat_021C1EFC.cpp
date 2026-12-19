#include "paintsplash.h"
#include "Class_021C1EFC.h"
#include "g_globals.h"

static void storeClampedFloat_021C1EFC(Class_021C1EFC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x021C1EFC, void, self, value);
    f32 low = g_10021374.get();
    f32 result;
    if (value < low) {
        result = low;
    } else {
        f32 high = g_10021370.get();
        result = high < value ? high : value;
    }
    self->field_0x2C64 = result;
}

VERIFY(0x021C1EFC, storeClampedFloat_021C1EFC);
