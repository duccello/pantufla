#pragma once
#include <Audio.h>
#include <Wire.h>
#include <SPI.h>


// Oscillators
extern AudioSynthWaveform    osc;      
extern AudioSynthWaveform    sub;        

// Mixer
extern AudioMixer4           mixer; 

// Filter section
extern AudioSynthWaveformDc  filterCV;  
extern AudioEffectEnvelope   filterEnv; 
extern AudioFilterLadder     ladder;    

// Amplitude section
extern AudioEffectEnvelope   ampEnv;    

// Output
extern AudioOutputUSB        usb1;