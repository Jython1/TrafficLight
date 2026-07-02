import QtQuick 2.15
import QtQuick.Window 2.15

Window {
    width: 300
    height: 650
    visible: true
    title: "Traffic Light"

    Rectangle { //Background
        anchors.fill: parent
        color: "#2c3e50"
    }

    Text { //Timer
        anchors.top: parent.top
        anchors.topMargin: 30
        anchors.horizontalCenter: parent.horizontalCenter
        text: viewModel.timeLeft
        color: "white"
        font.pixelSize: 40
        font.bold: true
        font.family: "Arial"
    }

    Rectangle { //Trafic light
        width: 150
        height: 400
        radius: 20
        color: "#1F1F1F"
        anchors.centerIn: parent

        Column { //Space between colors
            spacing: 20
            anchors.centerIn: parent

            Rectangle { //Red
                width: 100
                height: 100
                radius: 50
                color: viewModel.currentColor === 0 ? "#e74c3c" : "#4a4a4a"
            }

            Rectangle { //Yellow
                width: 100
                height: 100
                radius: 50
                color: viewModel.currentColor === 1 ? "#f1c40f" : "#4a4a4a"
            }

            Rectangle { //Green
                width: 100
                height: 100
                radius: 50
                color: viewModel.currentColor === 2 ? "#2ecc71" : "#4a4a4a"
            }
        }
    }
}
