#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include<counter.h>
#include<QQmlContext>
int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);
    // 创建 Counter 对象
    Counter counter;

    QQmlApplicationEngine engine;
    // 将 counter 对象以 "counter" 名称暴露给 QML
    engine.rootContext()->setContextProperty("counter", &counter);
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreationFailed,
        &app,
        []() { QCoreApplication::exit(-1); },
        Qt::QueuedConnection);
    engine.loadFromModule("qml_cpp_demo", "Main");

    return app.exec();
}
