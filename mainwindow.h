#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QDragEnterEvent>
#include <QDropEvent>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

protected:
    void dragEnterEvent(QDragEnterEvent *event) override;
    void dropEvent(QDropEvent *event) override;
    void closeEvent(QCloseEvent *event) override;

private slots:
    void on_action_A_2_triggered();
    void on_action_Kaydet_triggered();
    void on_action_Farkl_Kaydet_triggered();
    void on_action_leri_triggered();
    void on_action_Geri_triggered();
    void on_textEdit_textChanged();

private:
    Ui::MainWindow *ui;
    void Ac(QString dosyaYolu);

    QString dosyaYoluGlobal;
    bool m_kaydedilmedi = false;
};
#endif
