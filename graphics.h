#ifndef GRAPHICS_H
#define GRAPHICS_H

#include "globals.h"

inline void drawText(const Text& text)
{
    const Vector2 dimensions = MeasureTextEx(*text.font, text.str.c_str(), text.size * screenScale, text.spacing);

    const Vector2 pos = {
        (text.position.x * screenSize.x) - 0.5f * dimensions.x,
        (text.position.y * screenSize.y) - 0.5f * dimensions.y
    };

    DrawTextEx(*text.font, text.str.c_str(), pos, dimensions.y, text.spacing, text.color);
}

inline void InitGraphics()
{
    screenSize.x = static_cast<float>(GetScreenWidth());
    screenSize.y = static_cast<float>(GetScreenHeight());
    screenScale = std::min(screenSize.x, screenSize.y) / SCREEN_SCALE_DIVISOR;
    keySize = unscaledKeySize * screenScale;
}

inline void drawMenu()
{
    float size = std::min(screenSize.x, screenSize.y);
    Vector2 pos = {
        (screenSize.x - size) * 0.5f,
        (screenSize.y - size) * 0.5f
    };
    drawTexture(logotypeTexture, pos, size);
    drawText(menuText);
}

inline void drawScore()
{
    Text scoreText = {
        "Score: " + std::to_string(score),
        WHITE,
        &defaultFont,
        32.0f,
        3.0f,
        { 0.2f, 0.9f }
    };
    drawText(scoreText);
    Text comboText = {
        "Combo: " + std::to_string(combo),
        WHITE,
        &defaultFont,
        32.0f,
        3.0f,
        { 0.8f, 0.9f }
    };
    drawText(comboText);
    Text healthText = {
        "HP: " + std::to_string(health) + "/" + std::to_string(maxHealth),
        RED,
        &defaultFont,
        32.0f,
        3.0f,
        { 0.15f, 0.1f }
    };
    drawText(healthText);
}

inline void drawFretboard()
{
    const float xOffset = screenSize.x / 2.0f - 2.0f * keySize; // отстут от первого грифа
    const float yLimit = screenSize.y * bridgeOffset; // отступ по Y

    constexpr int fretsCount = 8;
    const double fretSpacing = yLimit / fretsCount; // задаем ширину

    for (int i = 1; i < fretsCount; i++) {
        float y = i * fretSpacing; // высота для каждой полоски
        DrawLineEx({ xOffset, y }, { xOffset + 4.0f * keySize, y }, stringWidth, WHITE);
    }

    for (int i = 0; i < 4; ++i) {
        const float stringX = xOffset + i * keySize + keySize * 0.5f;
        DrawLineEx({ stringX, 0 }, { stringX, yLimit }, stringWidth, WHITE);
    }

    DrawLineEx({ xOffset, yLimit }, { xOffset + 4.0f * keySize, yLimit }, stringWidth, WHITE);
}

inline void drawKeys()
{
    const float xOffset = screenSize.x / 2.0f - 2.0f * keySize;
    const float yLimit = screenSize.y * bridgeOffset;
    const float movementSpeed = keySize / static_cast<float>(reactionEpsilon * 2);
    const long long currentTime = dtmsSince(startTime);

    for (int i = trackSize - 1; i >= 0; i--) {
        const KeyboardKey type = track[i].type;
        if (type == KEY_NULL) {
            continue;
        }
        Texture2D texture = key1Texture;
        if (type == KEY_TWO) {
            texture = key2Texture;
        } else if (type == KEY_THREE) {
            texture = key3Texture;
        } else if (type == KEY_FOUR) {
            texture = key4Texture;
        }

        drawTexture(texture, { xOffset + (type - KEY_ONE) * keySize, yLimit - keySize / 2 - (track[i].timestamp - currentTime) * movementSpeed }, keySize);
    }
}

inline void drawEndScreen()
{
    std::string title = (health == 0) ? "Game Over!" : "Results";
    Color titleColor = (health == 0) ? RED : GREEN;

    Text resultsText = {
        title,
        titleColor,
        &defaultFont,
        80.0f,
        3.0f,
        { 0.5f, 0.1f }
    };
    drawText(resultsText);
    Text scoreText = {
        "Score: " + std::to_string(score),
        WHITE,
        &defaultFont,
        40.0f,
        3.0f,
        { 0.5f, 0.3f }
    };
    drawText(scoreText);

    Text missesText = {
        "Misses: " + std::to_string(misses),
        WHITE,
        &defaultFont,
        40.0f,
        3.0f,
        { 0.5f, 0.4f },
    };
    drawText(missesText);

    Text comboText = {
        "Max combo: " + std::to_string(maxCombo),
        WHITE,
        &defaultFont,
        40.0f,
        3.0f,
        { 0.5f, 0.5f },
    };
    drawText(comboText);

    drawText(endSubtitle);
}

#endif // GRAPHICS_H
