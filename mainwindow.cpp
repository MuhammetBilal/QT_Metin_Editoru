#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QMessageBox>
#include <QFile>
#include <QFileDialog>
#include <QMimeData>
#include <QPixmap>
#include <QDragEnterEvent>
#include <QDropEvent>
#include <QCloseEvent>


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->setWindowTitle(tr("KÂTİP"));
    this->setWindowIcon(QIcon(":/images/images/katip.jpg"));
    setAcceptDrops(true);
    ui->textEdit->setAcceptDrops(false);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_action_A_2_triggered()
{
    QString yol = QFileDialog::getOpenFileName(this,
                                               tr("Text Dosyası Aç"),
                                               "",
                                               tr("Metin Dosyaları (*.txt);;Tüm Dosyalar (*.*)"));

    if(!yol.isEmpty()){
        dosyaYoluGlobal = yol;
            Ac(yol);
         }
    }

void MainWindow::Ac(QString dosyaYolu){
    QFile dosya(dosyaYolu);
    if(dosya.open(QFile::ReadOnly)){
        QTextStream okunacak(&dosya);
        QString okunan = okunacak.readAll();
        ui->textEdit->setText(okunan);
        dosya.close();
        m_kaydedilmedi = false;
    }
}
void MainWindow::dragEnterEvent(QDragEnterEvent *event)
{
    if (event->mimeData()->hasUrls())
    {
        QString dosyaAdi = event->mimeData()->urls().first().fileName();
        if (dosyaAdi.endsWith(".txt"))
        {
            event->acceptProposedAction();
        }
    }
}
void MainWindow::dropEvent(QDropEvent *event){
    QList<QUrl> yollar = event->mimeData()->urls();
    if(!yollar.isEmpty()){
        QString isim = yollar.first().toLocalFile();
        dosyaYoluGlobal = isim;
        Ac(isim);
    }
}
void MainWindow::on_action_Kaydet_triggered()
{

    if (dosyaYoluGlobal.isEmpty())
    {
        on_action_Farkl_Kaydet_triggered();
    }
    else
    {

        QFile dosya(dosyaYoluGlobal);
        if(dosya.open(QFile::WriteOnly | QFile::Text))
        {
             QTextStream yazilacak(&dosya);
                    yazilacak << ui->textEdit->toPlainText();
                    dosya.close();
                    m_kaydedilmedi = false;
                }
              }
        }


void MainWindow::on_action_Farkl_Kaydet_triggered()
{
    QString test = QFileDialog::getSaveFileName(this,
                                                tr("Text Dosya Kaydet"),
                                                "",
                                                tr("Metin Dosyaları (*.txt);;Tüm Dosyalar (*.*)"));

    if(!test.isEmpty()){
        dosyaYoluGlobal = test;
            on_action_Kaydet_triggered();
         }
    }

void MainWindow::on_action_leri_triggered()
{
    ui->textEdit->redo();
}


void MainWindow::on_action_Geri_triggered()
{
    ui->textEdit->undo();
}


void MainWindow::on_textEdit_textChanged()
{
    m_kaydedilmedi = true;
}
void MainWindow::closeEvent(QCloseEvent *event)
{
    if (!m_kaydedilmedi)
    {
        event->accept();
        return;
    }

    QMessageBox::StandardButton cevap;
    cevap = QMessageBox::warning(this, tr("KÂTİP"),
                                 tr("Belgede kaydedilmemiş değişiklikler var.\n"
                                    "Kapatmadan önce kaydetmek istiyor musunuz?"),
                                 QMessageBox::Save | QMessageBox::Discard | QMessageBox::Cancel);

    if (cevap == QMessageBox::Save)
    {

        on_action_Kaydet_triggered();
        if (m_kaydedilmedi) {
            event->ignore();
        } else {
            event->accept();
        }
    }
    else if (cevap == QMessageBox::Discard)
    {
        event->accept();
    }
    else
    {
        event->ignore();
    }
}
