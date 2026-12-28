# SmoothRide 1.0 RC2

The audio engine, parameter defaults, preset format and plugin identifiers remain unchanged from RC1. The editor displays RC2 and the single VST3 program now reports the name Default to hosts. Release tests retain assertions and compare against the frozen 0.9.4 engine at 44.1, 48, 96 and 192 kHz.

## Installation

Compare Get-FileHash on the ZIP with SHA256SUMS.txt. Back up the previous bundle and presets. Close the host, extract the ZIP and place the complete SmoothRide.vst3 bundle in C:\Program Files\Common Files\VST3 or the original custom scan path. Rescan and confirm v1.0 RC2 in the editor.

Defaults include +6 dB output gain, 65% mix and a -1 dBFS sample-peak ceiling. Mix at zero still applies output gain and peak limiting. Use host bypass for an unprocessed reference. Noise Guard is experimental and requires Adaptive Floor.

## Manual release checklist

- In Equalizer APO-XT, recall RC1 presets and saved host state. Verify values after restarting.
- Switch A/B repeatedly with matching on and off. Check bypass, silence, quiet passages and loud transitions for clicks or pumping.
- Compare RC1 and RC2 with identical settings and input. Check limiter activity with the default output gain.
- Run for at least one hour. Record host CPU, RAM, dropouts, sample rate and block size with editor open and closed. Repeat at supported rates.
- Confirm pluginval, CTest and an installed bundle scan before marking stable. Core parity alone cannot establish host compatibility.
