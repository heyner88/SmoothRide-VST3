# SmoothRide 1.0 RC2

Windows x64 VST3 for gradual volume adjustment using a stereo-linked 250 ms RMS detector. Target is RMS in dBFS, not integrated LUFS.

See [installation, changes and listening checks](README-v1.0.0-RC2.md).

## Windows build

With Git, CMake 3.22+ and Visual Studio 2022 Desktop development with C++, run .\build-windows.ps1 from PowerShell. It fetches JUCE 8.0.12 if absent, builds Release, runs CTest and writes build/benchmark.csv. Output is build/SmoothRide_artefacts/Release/VST3/SmoothRide.vst3.

For standalone tests without JUCE:

    cmake -S . -B build-tests -DSMOOTHRIDE_BUILD_PLUGIN=OFF -DBUILD_TESTING=ON -DCMAKE_BUILD_TYPE=Release
    cmake --build build-tests --config Release
    ctest --test-dir build-tests -C Release --output-on-failure

CI also runs pluginval at strictness 5 and packages the bundle with a SHA256 checksum.

The benchmark uses synthetic stereo input, 64/512 sample blocks and two profiles (defaults or Adaptive Floor plus Noise Guard). one_core_percent estimates elapsed processing time relative to audio duration. Compare repeated runs on the same idle machine. This excludes JUCE, GUI and host overhead.
