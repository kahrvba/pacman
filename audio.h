#pragma once

#include "globals.h"
#include <raylib.h>

// Audio initialization function
void playAudio(float volume)
{
    InitAudioDevice();
    
    // Load audio files (matching actual file names)
    start = LoadMusicStream("assets/audio/start.mp3");
    siren1 = LoadMusicStream("assets/audio/siren_1.mp3");
    siren2 = LoadMusicStream("assets/audio/siren_2.wav");
    siren3 = LoadSound("assets/audio/siren_3.wav");
    siren4 = LoadSound("assets/audio/siren_4.wav");
    siren5 = LoadSound("assets/audio/siren_5.wav");
    munch1 = LoadSound("assets/audio/munch_1.wav");
    munch2 = LoadSound("assets/audio/munch_2.wav");
    credit = LoadSound("assets/audio/credit.wav");
    
    // Set volume (0.0 to 1.0)
    if (volume <= 0.0f) volume = 0.5f; // Default to 50% if 0
    SetMasterVolume(volume);
    
    // Set music looping
    if (start.stream.buffer != NULL) {
        start.looping = true;
    }
    if (siren1.stream.buffer != NULL) {
        siren1.looping = true;
    }
    if (siren2.stream.buffer != NULL) {
        siren2.looping = true;
    }
    
    // Start playing background music (start menu music)
    if (start.stream.buffer != NULL) {
        PlayMusicStream(start);
    }
}

