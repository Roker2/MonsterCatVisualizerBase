// SPDX-License-Identifier: MIT

#include "models/visualizerConfig.h"

namespace monsterCatVisualizer::models
{

VisualizerConfig VisualizerConfig::getDefaults()
{
    VisualizerConfig config{};
    config.animationSpeedMultiplier = 1.0;

    config.clouds.enabled = true;
    config.clouds.updateIntervalSeconds = 0.5;
    config.clouds.themeColor = {180u, 180u, 180u};
    config.clouds.generation =
    {
        {
            13.0f, // elementsDensity
            {0.0005f, 0.005f}, // speed
            {150.0, 360.0}, // lifetimeSeconds
            {2.0, 4.0}, // fadeInSeconds
            {2.5, 5.0}, // fadeOutSeconds
        },
        {0.11f, 0.17f}, // radius
        {
            {170u, 150u, 180u, 0.25f},
            {240u, 195u, 250u, 0.65f}
        }, // color
        0.6f // themeColorProbability
    };

    config.lines.enabled = true;
    config.lines.updateIntervalSeconds = 0.4;
    config.lines.generation =
    {
        {
            12.0f, // elementsDensity
            {0.001f, 0.005f}, // speed
            {120.0, 210.0}, // lifetimeSeconds
            {2.5, 4.0}, // fadeInSeconds
            {1.5, 4.5}, // fadeOutSeconds
        },
        {0.03f, 0.08f}, // length
        0.0025f, // lineWidth
        {
            {200u, 195u, 210u, 0.6f},
            {235u, 220u, 250u, 0.85f}
        } // color
    };

    config.particles.enabled = true;
    config.particles.updateIntervalSeconds = 0.1;
    config.particles.generation =
    {
        {
            3000.0f, // elementsDensity
            {0.00025f, 0.0025f}, // speed
            {90.0, 150.0}, // lifetimeSeconds
            {1.0, 2.0}, // fadeInSeconds
            {1.5, 2.5}, // fadeOutSeconds
        },
        {0.0005f, 0.0035f}, // radius
        {
            {190u, 185u, 200u, 0.4f},
            {240u, 225u, 250u, 0.9f}
        } // color
    };

    config.musicBars.enabled = true;
    config.musicBars.updateIntervalSeconds = 0.09;
    config.musicBars.count = 63u;
    config.musicBars.state =
    {
        {190u, 50u, 80u, 1.0f}, // color
        3.0, // fadeInSeconds
        {}, // panelCenterOffset
        {0.5f, 0.5f}, // panelSize
        0.7f // elementWidthScale
    };

    return config;
}

} // namespace monsterCatVisualizer::models
