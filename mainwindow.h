#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include<QTimer>
#include<QLabel>
#include<QDebug>
QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:

    void on_exchangeBtn_clicked();

    void on_convertBtn_clicked();

private:
    Ui::MainWindow *ui;
    QString sourceString;
    QString hexString;
    QString ascString;
    QTimer timer;
    bool dir=0;//dir 0:hex转ascii 1:ascii转hex

    void convertHexToAscii();
    void convertAsciiToHex();
    void updateLineText();
};
#endif // MAINWINDOW_H
