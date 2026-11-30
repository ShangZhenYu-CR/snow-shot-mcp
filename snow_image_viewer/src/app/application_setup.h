#pragma once

#include <QtCore/qglobal.h>

QT_BEGIN_NAMESPACE
class QApplication;
class QString;
QT_END_NAMESPACE

namespace snow::image_viewer {

void configureViewerApplicationIdentity(QApplication& app);
void configureViewerApplicationAppearance(QApplication& app);
void applyViewerInterfaceFont(const QString& family);

} // namespace snow::image_viewer
