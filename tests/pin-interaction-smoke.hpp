#pragma once

#include <QString>

inline constexpr auto kPinSmokeEditorChild = "KAIZIAN_SNAP_PIN_SMOKE_EDITOR_CHILD";
[[nodiscard]] bool runPinInteractionSmoke(QString &error);
[[nodiscard]] bool runPinThemeRenderingSmoke(const QString &path, QString &error);
