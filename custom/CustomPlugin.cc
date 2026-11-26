#include "CustomPlugin.h"

#include <QtCore/QFile>
#include <QtQml/QQmlApplicationEngine>

CustomOptions::CustomOptions(QObject *parent)
    : QGCOptions(parent)
{
}

/*===========================================================================*/

QUrl CustomLogoUrlInterceptor::intercept(const QUrl &url, QQmlAbstractUrlInterceptor::DataType type)
{
    if ((type != QQmlAbstractUrlInterceptor::QmlFile) && (type != QQmlAbstractUrlInterceptor::UrlString)) {
        return url;
    }

    if (url.scheme() != QStringLiteral("qrc")) {
        return url;
    }

    const QString path = url.path();
    QString mappedPath;
    if (path == QStringLiteral("/res/QGCLogoFull.svg")) {
        mappedPath = QStringLiteral("/custom/img/QGCLogoFull.svg");
    } else if ((path == QStringLiteral("/res/QGCLogoWhite.svg")) || (path == QStringLiteral("/res/QGCLogoWhite"))) {
        mappedPath = QStringLiteral("/custom/img/QGCLogoWhite.svg");
    } else if (path == QStringLiteral("/res/QGCLogoArrow.svg")) {
        mappedPath = QStringLiteral("/custom/img/QGCLogoArrow.svg");
    } else if ((path == QStringLiteral("/res/SplashScreen.png")) || (path == QStringLiteral("/res/SplashScreen"))) {
        mappedPath = QStringLiteral("/custom/img/SplashScreen.png");
    }

    if (!mappedPath.isEmpty() && QFile::exists(QStringLiteral(":") + mappedPath)) {
        QUrl result;
        result.setScheme(QStringLiteral("qrc"));
        result.setPath(mappedPath);
        return result;
    }

    return url;
}

/*===========================================================================*/

static CustomPlugin *s_instance = nullptr;

CustomPlugin::CustomPlugin(QObject *parent)
    : QGCCorePlugin(parent)
    , _options(new CustomOptions(this))
{
    s_instance = this;
}

CustomPlugin::~CustomPlugin()
{
    if (s_instance == this) {
        s_instance = nullptr;
    }
}

QGCCorePlugin *CustomPlugin::instance()
{
    return s_instance;
}

void CustomPlugin::paletteOverride(const QString &colorName, QGCPalette::PaletteColorInfo_t &colorInfo)
{
    if ((colorName == QStringLiteral("accent"))
        || (colorName == QStringLiteral("brandPrimary"))
        || (colorName == QStringLiteral("brandAccent"))) {
        colorInfo[QGCPalette::Dark][QGCPalette::ColorGroupEnabled]   = QColor(QStringLiteral("#2E7D32"));
        colorInfo[QGCPalette::Dark][QGCPalette::ColorGroupDisabled]  = QColor(QStringLiteral("#1B5E20"));
        colorInfo[QGCPalette::Light][QGCPalette::ColorGroupEnabled]  = QColor(QStringLiteral("#1B5E20"));
        colorInfo[QGCPalette::Light][QGCPalette::ColorGroupDisabled] = QColor(QStringLiteral("#A5D6A7"));
    } else if (colorName == QStringLiteral("accentText")) {
        colorInfo[QGCPalette::Dark][QGCPalette::ColorGroupEnabled]   = QColor(QStringLiteral("#FFFFFF"));
        colorInfo[QGCPalette::Dark][QGCPalette::ColorGroupDisabled]  = QColor(QStringLiteral("#BDBDBD"));
        colorInfo[QGCPalette::Light][QGCPalette::ColorGroupEnabled]  = QColor(QStringLiteral("#FFFFFF"));
        colorInfo[QGCPalette::Light][QGCPalette::ColorGroupDisabled] = QColor(QStringLiteral("#E0E0E0"));
    } else if (colorName == QStringLiteral("toolbarBackground")) {
        colorInfo[QGCPalette::Dark][QGCPalette::ColorGroupEnabled]   = QColor(QStringLiteral("#141E16"));
        colorInfo[QGCPalette::Dark][QGCPalette::ColorGroupDisabled]  = QColor(QStringLiteral("#141E16"));
        colorInfo[QGCPalette::Light][QGCPalette::ColorGroupEnabled]  = QColor(QStringLiteral("#E8F5E9"));
        colorInfo[QGCPalette::Light][QGCPalette::ColorGroupDisabled] = QColor(QStringLiteral("#E8F5E9"));
    }
}

QQmlApplicationEngine *CustomPlugin::createQmlApplicationEngine(QObject *parent)
{
    _qmlEngine = QGCCorePlugin::createQmlApplicationEngine(parent);
    if (_qmlEngine) {
        _urlInterceptor = new CustomLogoUrlInterceptor();
        _qmlEngine->addUrlInterceptor(_urlInterceptor);
    }
    return _qmlEngine;
}

void CustomPlugin::destroyQmlApplicationEngine(QQmlApplicationEngine *qmlEngine)
{
    if (qmlEngine && (qmlEngine == _qmlEngine)) {
        if (_urlInterceptor) {
            qmlEngine->removeUrlInterceptor(_urlInterceptor);
            delete _urlInterceptor;
            _urlInterceptor = nullptr;
        }
        _qmlEngine = nullptr;
    }
    QGCCorePlugin::destroyQmlApplicationEngine(qmlEngine);
}
