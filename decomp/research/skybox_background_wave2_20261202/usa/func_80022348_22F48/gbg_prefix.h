#ifndef SKYBOX_FOLLOWUP_GBG_PREFIX_H
#define SKYBOX_FOLLOWUP_GBG_PREFIX_H
/* Prefix only, mapped from upstream ObjGbg. 0x00-0x0b unused by these candidates. */
typedef struct SkyboxBg {
    u8 header[0x0c];
    u16 wave_no, flags;
    s16 texture_width, texture_height;
    f32 u, v, x, y, w, h;
    u8 alpha, pad2d;
    s16 min_x, min_y, max_x, max_y;
    u8 *texture_data, *palette_data;
    u16 bits_per_pixel;
} SkyboxBg;
#endif
