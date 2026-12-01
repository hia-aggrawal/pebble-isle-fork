// placeholder until the synth lands; every call is a no-op
#include "audio.h"

static MusicId s_cur = MUS_NONE;

void audio_init(void) {}
void audio_update(void) {}
int  sfx_play(SfxId id, float vol, float pitch, float pan) { return -1; }
void sfx_stop(int handle) {}
int  sfx_loop(SfxId id, float vol, float pitch) { return -1; }
void sfx_loop_set(int handle, float vol, float pitch, float pan) {}
void music_play(MusicId id) { s_cur = id; }
void music_stop(float fade_seconds) { s_cur = MUS_NONE; }
void music_set_tempo(float scale) {}
MusicId music_current(void) { return s_cur; }
void audio_set_volume(float music, float sfx) {}
