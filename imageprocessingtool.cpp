#include <QApplication>
#include <QMainWindow>
#include <QPushButton>
#include <QFileDialog>
#include <QLabel>
#include <QPixmap>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QImage>
#include <opencv2/opencv.hpp>

class ImageProcessingTool : public QMainWindow {
    Q_OBJECT
public:
    ImageProcessingTool(QWidget *parent = nullptr) : QMainWindow(parent) {
        setupUI();
    }

private slots:
    void loadImage() {
        QString imagePath = QFileDialog::getOpenFileName(this, tr("Open Image"), "", tr("Image Files (*.png *.jpg *.bmp)"));
        if (!imagePath.isEmpty()) {
            cv::Mat image = cv::imread(imagePath.toStdString());
            if (!image.empty()) {
                cv::cvtColor(image, image, cv::COLOR_BGR2RGB); // Convert BGR to RGB
                QImage qImage(image.data, image.cols, image.rows, image.step, QImage::Format_RGB888);
                displayImage(qImage);
            }
        }
    }

    void displayImage(const QImage& image) {
        QLabel *imageLabel = new QLabel;
        imageLabel->setPixmap(QPixmap::fromImage(image));
        QVBoxLayout *layout = new QVBoxLayout;
        layout->addWidget(imageLabel);
        QWidget *centralWidget = new QWidget;
        centralWidget->setLayout(layout);
        setCentralWidget(centralWidget);
    }

    void saveImage() {
        // Implement saving the processed image
    }

private:
    void setupUI() {
        QPushButton *loadButton = new QPushButton("Load Image");
        connect(loadButton, &QPushButton::clicked, this, &ImageProcessingTool::loadImage);

        QPushButton *saveButton = new QPushButton("Save Image");
        connect(saveButton, &QPushButton::clicked, this, &ImageProcessingTool::saveImage);

        QHBoxLayout *buttonLayout = new QHBoxLayout;
        buttonLayout->addWidget(loadButton);
        buttonLayout->addWidget(saveButton);

        QVBoxLayout *mainLayout = new QVBoxLayout;
        mainLayout->addLayout(buttonLayout);

        QWidget *centralWidget = new QWidget;
        centralWidget->setLayout(mainLayout);
        setCentralWidget(centralWidget);
    }
};

int main(int argc, char *argv[]) {
    QApplication a(argc, argv);
    ImageProcessingTool w;
    w.show();
    return a.exec();
}

#include "main.moc"