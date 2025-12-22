#ifndef IMAGETRANSFORM_H
#define IMAGETRANSFORM_H

#include <QWidget>
#include <QLabel>
#include <QGroupBox>
#include <QPushButton>
#include <QCheckBox>
#include <QSpacerItem>
#include <QDial>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QImage>

class Imagetransform : public QWidget
{
    Q_OBJECT

public:
    Imagetransform(QWidget *parent = nullptr);
    ~Imagetransform();
    QLabel      *inWin;
    QGroupBox   *mirrorGroup;
    QCheckBox   *hCheckBox;
    QCheckBox   *vCheckBox;
    QPushButton *mirrorButton;
    QDial       *rotateDial;
    QSpacerItem *vSpacer;
    QHBoxLayout *mainLayout;
    QVBoxLayout *groupLayout;
    QVBoxLayout *leftLayout;
    QImage      srcImg;
    QImage      dstImg;
    QPushButton *AButton;


private slots:
    void mirroredImage();
    void rotatedImage();
    void saveImage();

};
#endif // GTRANSFORM_H
