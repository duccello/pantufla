#include "synth_engine.h"
#include "audio_connections.h"
#include <math.h>
#include <Audio.h>
#include <Wire.h>
#include <SPI.h>

static float midiFreqTable[128];

void buildFreqTable() {
  for (int note = 0; note < 128; note++)
    midiFreqTable[note] = 440.0f * powf(2.0f, (note - 69) / 12.0f);
}

void noteOn(int midiNote, float velocity) {
  float freq = midiFreqTable[midiNote];

  osc.frequency(freq);
  sub.frequency(freq * 0.5f);
  float noteTracking = freq * 0.3f;
  ladder.frequency(200.0f + noteTracking);

  ampEnv.noteOn();
  filterEnv.noteOn();  
}

void noteOff() {
  ampEnv.noteOff();
  filterEnv.noteOff();
}