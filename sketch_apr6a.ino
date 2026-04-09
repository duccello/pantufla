#include "synth_engine.h"
#include "midi_handler.h"
#include "audio_connections.h"

void setup() {
  AudioMemory(20);
  buildFreqTable();

  // Oscillator
  osc.begin(WAVEFORM_SAWTOOTH);
  osc.amplitude(0.8f);

  sub.begin(WAVEFORM_SINE);
  sub.amplitude(0.5f);

  // Mixer 
  mixer.gain(0, 0.5f);
  mixer.gain(1, 0.5f);

  // Amplitude envelope
  ampEnv.attack(5);
  ampEnv.decay(200);
  ampEnv.sustain(0.3f);
  ampEnv.release(150);

  // Filter envelope 
  filterEnv.attack(10);
  filterEnv.decay(400);
  filterEnv.sustain(0.0f);
  filterEnv.release(200);

  // Filter base settings
  ladder.frequency(200.0f);
  ladder.resonance(0.3f);

  // DC level
  filterCV.amplitude(1.0f);
  
 /* // Audio shield
  codec.enable();
  codec.volume(0.8f);
  codec.lineOutLevel(29);
  codec.enhanceBass(0.85f, 0.4f);  // warm low end
  
  // EQ
  codec.eqSelect(2);
  codec.eqBands(-0.1f, 0.2f, -0.1f, -0.2f, -0.3f);*/

  filterEnv.noteOff();
}

void loop() {
  midiHandler();
}