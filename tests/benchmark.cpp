#include "../Source/GainRider.h"
#include <chrono>
#include <iostream>
#include <vector>

int main() {
    using Clock = std::chrono::steady_clock;
    std::cout << "rate_hz,block,guard,seconds_audio,elapsed_ms,one_core_percent,checksum\n";
    for (int rate : {48000, 96000, 192000})
    for (int block : {64, 512})
    for (int guard : {0, 1}) {
        smoothride::GainRider rider;
        smoothride::Settings settings;
        settings.adaptiveFloor = settings.noiseGuard = float(guard);
        rider.setSettings(settings);
        rider.prepare(rate);
        const int count = (rate * 20 / block) * block;
        std::vector<float> l(count), r(count);
        for (int i = 0; i < count; ++i) {
            const float level = (i / rate) % 2 ? 0.001f : 0.6f;
            l[i] = level * float(std::sin(i * 2750.0 / rate));
            r[i] = level * float(std::sin(i * 3200.0 / rate));
        }
        const auto start = Clock::now();
        for (int i = 0; i < count; i += block)
            rider.process(l.data()+i, r.data()+i, block, true);
        const double elapsed = std::chrono::duration<double>(Clock::now()-start).count();
        double sum = 0;
        for (int i = 0; i < count; ++i) sum += l[i]*l[i] + r[i]*r[i];
        if (!std::isfinite(sum) || sum <= 0) return 1;
        const double seconds = double(count) / rate;
        std::cout << rate << ',' << block << ',' << guard << ',' << seconds << ','
                  << elapsed*1000 << ',' << 100*elapsed/seconds << ',' << sum << '\n';
    }
}
