# pragma once

#include <QByteArray>
#include <QObject>
#include <QTcpSocket>
#include <QDebug>
#include <QTimer>

class ModbusClientThread : public QObject
{
	Q_OBJECT
public:
	explicit ModbusClientThread(QObject* parent = nullptr);
public slots:

private slots:

signals:

private:
};