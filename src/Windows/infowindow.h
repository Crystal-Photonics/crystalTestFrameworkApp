#ifndef INFOWINDOW_H
#define INFOWINDOW_H

#include <QDialog>

namespace Ui {
    class InfoWindow;
}

class InfoWindow : public QDialog {
    Q_OBJECT

    public:
    explicit InfoWindow(QWidget *parent = 0);
    ~InfoWindow();

    private slots:
    void on_label_2_linkActivated(const QString &link);

    private:
    Ui::InfoWindow *ui;
};

#endif // INFOWINDOW_H
