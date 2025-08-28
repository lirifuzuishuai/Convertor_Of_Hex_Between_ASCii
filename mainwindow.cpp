#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->setWindowTitle("十六进制ASCII码转换器");

}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_exchangeBtn_clicked()
{
    switch (dir) {
        case 0:
            dir = 1;
            ui->directionLabel->setText("ascii -> hex");
        break;
        case 1:
            dir = 0;
            ui->directionLabel->setText("hex -> ascii");
            break;
    }
}

void MainWindow::on_convertBtn_clicked()
{
    switch(dir){
        case 0:
            convertHexToAscii();
            break;
        case 1:
            convertAsciiToHex();
            break;
    }
    updateLineText();
}

void MainWindow::convertHexToAscii()
{
    QStringList HexList = ui->hexEdit->toPlainText().split(" ");
    ascString ="";
    for(int i =0; i<HexList.size();i++){

       char byte = HexList[i][0].toLatin1();
       char byte1 = HexList[i][1].toLatin1();
       char ascii = (byte-'0')*16+byte1-'0';
       ascString.append(ascii);
    }
}

void MainWindow::convertAsciiToHex()
{
    QString str = ui->asciiEdit->toPlainText();
    hexString= "";
    for(int i=0;i<str.length();i++){
        char highChar=str[i].toLatin1()/16+'0';
        char lowChar =str[i].toLatin1()%16+'0';
        hexString.append(highChar);
        hexString.append(lowChar);
        hexString.append(' ');
    }
}

void MainWindow::updateLineText()
{
    switch(dir){
    case 0:
        ui->asciiEdit->setText(ascString);
        break;
    case 1:
        ui->hexEdit->setText(hexString);
        break;
    }
}
