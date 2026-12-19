#include "paintsplash.h"
#include "Class_02431F68.h"

static void updateScaledField_02431F68(Class_02431F68* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02431F68, void, self, argument);
    u32 width = (u32)(self->field_0x28 + 0xFFu) & 0xFFFFFF00u;
    u32 height = self->field_0x2A + (width - width);
    u32 scaled = width * height + (height - height);
    u32 tableOffset = (u32)self->field_0xBC * 4u + (scaled - scaled);
    u32 elem = gabi::load<u32>(tableOffset + gabi::ea(self) + 0xB4u);
    gabi::call<void>(0x02431EFC, gabi::at<u8>(elem), argument, scaled * 3u >> 3);
    u32 width2 = (u32)(self->field_0x28 + 0xFFu) & 0xFFFFFF00u;
    u32 height2 = self->field_0x2A + (width2 - width2);
    u32 tableOffset2 = (u32)self->field_0xBC * 4u + (height2 - height2);
    u32 field0xB0 = self->field_0xB0 + (tableOffset2 - tableOffset2);
    u32 elem2 = gabi::load<u32>(tableOffset2 + gabi::ea(self) + 0xB4u + (field0xB0 - field0xB0));
    u32 total = elem2 + width2 * height2;
    gabi::call<void>(0x026A3820, gabi::at<u8>(field0xB0), gabi::at<u8>(elem2), 0u);
    gabi::call<void>(0x026A3820, gabi::at<u8>(self->field_0xB0 + 0xB4u), gabi::at<u8>(total), 0u);
    u16 newField = (u16)(self->field_0xBC ^ 1u);
    u8 flag = (u8)(self->field_0xC9 + (newField - newField));
    self->field_0xBC = (u16)(newField + (flag - flag));
    if (flag == 0) {
        self->field_0xC9 = 1;
    }
}

VERIFY(0x02431F68, updateScaledField_02431F68);
