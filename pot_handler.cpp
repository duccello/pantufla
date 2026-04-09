/* void readPots() {
  float cutoff    = analogRead(A0) / 1023.0f * 3900.0f + 100.0f;  // 100–4000 Hz
  float resonance = analogRead(A1) / 1023.0f;                      // 0.0–1.0
  float attack    = analogRead(A2) / 1023.0f * 500.0f;             // 0–500 ms
  float release   = analogRead(A3) / 1023.0f * 2000.0f;            // 0–2000 ms

  ladder.frequency(cutoff);
  ladder.resonance(resonance);
  ampEnv.attack(attack);
  ampEnv.release(release);
}*/