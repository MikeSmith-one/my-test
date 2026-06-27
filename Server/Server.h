#pragma once

#include <QTcpSocket>
#include <QThread>
#include <QObject>
#include "Modbus.h"


class Server : public QObject
{
    Q_OBJECT

public:
    Server(QObject*parent = nullptr);
    ~Server();

private:
    QThread* m_workerThread = nullptr;
    ModbusServerThread* m_modbusServer = nullptr;
};

