// Test-only: struct layouts as the C compiler sees them, compared in
// `bindings.zig` with the layouts of the translated header. Built with the
// same config header as `nuklear.c`.
#include "nuklear.h"

#define ZN_ALIGNOF(T) offsetof(struct { char c; T v; }, v)

const size_t zig_nuklear_sizeof_context = sizeof(struct nk_context);
const size_t zig_nuklear_alignof_context = ZN_ALIGNOF(struct nk_context);
const size_t zig_nuklear_offsetof_context_memory = offsetof(struct nk_context, memory);
const size_t zig_nuklear_sizeof_buffer = sizeof(struct nk_buffer);
const size_t zig_nuklear_sizeof_user_font = sizeof(struct nk_user_font);
const size_t zig_nuklear_sizeof_convert_config = sizeof(struct nk_convert_config);

#ifdef NK_INCLUDE_FONT_BAKING
const size_t zig_nuklear_sizeof_font_atlas = sizeof(struct nk_font_atlas);
const size_t zig_nuklear_sizeof_font = sizeof(struct nk_font);
#else
const size_t zig_nuklear_sizeof_font_atlas = 0;
const size_t zig_nuklear_sizeof_font = 0;
#endif

#ifdef NK_INCLUDE_VERTEX_BUFFER_OUTPUT
const size_t zig_nuklear_sizeof_draw_command = sizeof(struct nk_draw_command);
#else
const size_t zig_nuklear_sizeof_draw_command = 0;
#endif
