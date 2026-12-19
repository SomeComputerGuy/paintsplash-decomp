#include "paintsplash.h"
#include "Class_02137428.h"
#include "g_globals.h"

static u32 checkProgressRatio_021B690C(Class_02137428* self)
{
    PAINTSPLASH_FUNC(0x021B690C, u32, self);
    const f32 progress = self->field_0x1EC;
    if (!std::isgreater(progress, g_10020E24.get()))
        return 1;
    if (std::isgreater(gabi::fdivs_ppc(progress, self->field_0x1E4), g_10020E28.get()))
        return 0;
    return 1;
}

VERIFY(0x021B690C, checkProgressRatio_021B690C);
