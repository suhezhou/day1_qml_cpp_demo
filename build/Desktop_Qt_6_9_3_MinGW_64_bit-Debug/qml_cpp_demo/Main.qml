import QtQuick
import QtQuick.Controls
import QtQuick.Window

Window {
    width: 400
    height: 300
    visible: true
    title: "Counter Example"

    Column {
        anchors.centerIn: parent
        spacing: 20

        Text {
            id: counterText
            text: "Count: " + counter.count
            font.pixelSize: 32
            anchors.horizontalCenter: parent.horizontalCenter
        }

        Row {
            spacing: 20
            anchors.horizontalCenter: parent.horizontalCenter

            Button {
                text: "Increment"
                onClicked: counter.increment()
            }
            Button {
                text: "Decrement"
                onClicked: counter.decrement()
            }
        }
    }
}
