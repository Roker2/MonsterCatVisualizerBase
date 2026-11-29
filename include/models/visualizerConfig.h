// SPDX-License-Identifier: MIT

#pragma once

#include <cstdint>

#include "utils/musicBarsState.h"
#include "primitives/color.h"
#include "models/cloud.h"
#include "models/line.h"
#include "models/particle.h"

namespace monsterCatVisualizer::models
{

struct VisualizerConfig
{
    using ColorRGB = primitives::ColorRGB<>;
    using MusicBarsStateDescriptor = utils::MusicBarsState::StateDescriptor;

    template <typename GenerationDescriptor>
    struct ElementConfig
    {
        bool enabled{};
        double updateIntervalSeconds{};
        GenerationDescriptor generation{};
    };

    struct CloudsConfig
    {
        bool enabled{};
        double updateIntervalSeconds{};
        Cloud::GenerationDescriptor generation{};
        ColorRGB themeColor{};
    };

    using LinesConfig = ElementConfig<Line::GenerationDescriptor>;
    using ParticlesConfig = ElementConfig<Particle::GenerationDescriptor>;

    struct MusicBarsConfig
    {
        bool enabled{};
        double updateIntervalSeconds{};
        std::uint32_t count{};
        MusicBarsStateDescriptor state{};
    };

    static VisualizerConfig getDefaults();

    double animationSpeedMultiplier{};
    CloudsConfig clouds{};
    LinesConfig lines{};
    ParticlesConfig particles{};
    MusicBarsConfig musicBars{};
};

} // namespace monsterCatVisualizer::models
