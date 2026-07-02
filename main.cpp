#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include "trafficlightviewmodel.h"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    TrafficLightViewModel viewModel;

    QQmlApplicationEngine engine;
    engine.rootContext()->setContextProperty("viewModel", &viewModel);

    const QUrl url(QStringLiteral("qrc:/TrafficLight/Main.qml"));
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreated,
        &app,
        [url](QObject *obj, const QUrl &objUrl) {
            if (!obj && url == objUrl)
                QCoreApplication::exit(-1);
        },
        Qt::QueuedConnection);
    engine.load(url);

    return app.exec();
}
