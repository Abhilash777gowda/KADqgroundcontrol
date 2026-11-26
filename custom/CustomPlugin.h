#pragma once

#include <QtCore/QLoggingCategory>
#include <QtGui/QColor>
#include <QtQml/QQmlAbstractUrlInterceptor>

#include "QGCCorePlugin.h"
#include "QGCOptions.h"

class QQmlApplicationEngine;

Q_DECLARE_LOGGING_CATEGORY(CustomLog)

class CustomOptions : public QGCOptions
{
    Q_OBJECT

public:
    explicit CustomOptions(QObject *parent = nullptr);

    QColor toolbarBackgroundLight() const final { return QColor(QStringLiteral("#E8F5E9")); }
    QColor toolbarBackgroundDark() const final { return QColor(QStringLiteral("#141E16")); }
};

/*===========================================================================*/

class CustomLogoUrlInterceptor : public QQmlAbstractUrlInterceptor
{
public:
    CustomLogoUrlInterceptor() = default;

    QUrl intercept(const QUrl &url, QQmlAbstractUrlInterceptor::DataType type) final;
};

/*===========================================================================*/

class CustomPlugin : public QGCCorePlugin
{
    Q_OBJECT

public:
    explicit CustomPlugin(QObject *parent = nullptr);

    static QGCCorePlugin *instance();

    QGCOptions *options() final { return _options; }
    void paletteOverride(const QString &colorName, QGCPalette::PaletteColorInfo_t &colorInfo) final;
    QQmlApplicationEngine *createQmlApplicationEngine(QObject *parent) final;
    void destroyQmlApplicationEngine(QQmlApplicationEngine *qmlEngine) final;

private:
    CustomOptions *_options = nullptr;
    QQmlApplicationEngine *_qmlEngine = nullptr;
    CustomLogoUrlInterceptor *_urlInterceptor = nullptr;
};

