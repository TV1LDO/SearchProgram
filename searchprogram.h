#ifndef SEARCHPROGRAM_H
#define SEARCHPROGRAM_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class SearchProgram;
}
QT_END_NAMESPACE

class SearchProgram : public QMainWindow
{
    Q_OBJECT

public:
    explicit SearchProgram(QWidget *parent = nullptr);
    ~SearchProgram() override;

private slots:
    void on_searchbtn_clicked();

private:
    Ui::SearchProgram *ui;
};
#endif // SEARCHPROGRAM_H
