// Arduino入門編㉗ 赤外線(IR)モジュールを使ってみる！
// https://burariweb.info
// 赤外線受信モジュール用スケッチ(リモコンキー判定用)

#include <IRremote.h>        // ライブラリのインクルード
const int ReceiverPin = 10;  // 赤外線受信モジュール接続ピンをD2に

#include <Servo.h>
Servo servo8;

IRrecv irrecv(ReceiverPin);  // IR受信オブジェクトの生成(使用ピンを指定)
decode_results results;      // 受信情報の格納先(メーカー名/受信したデータ&ビット数など)

const int motorPin = 9;
const int homePos = 65;

void setup() {

  Serial.begin(115200);  // シリアルポートを初期化
  irrecv.enableIRIn();   // 赤外線(IR)受信モジュールを有効に

  servo8.attach(8);
  servo8.write(homePos);
  pinMode(9, OUTPUT);

  delay(500);
  Serial.println("リモコンのキーを押して下さい！");
}


void loop() {
  if (irrecv.decode(&results)) {  // 赤外線受信モジュールからデータを受信したかの確認

    if (results.value == 0x81DB40BF) {  // "2"が押された時
      Serial.println("2キーON");
      digitalWrite(motorPin, HIGH);
    } else if (results.value == 0x81DB10EF) {  // "8"が押された時
      Serial.println("8キーON");
      digitalWrite(motorPin, LOW);
    } else if (results.value == 0x81DB20DF) {  // "4"が押された時
      Serial.println("4キーON");
      servo8.write(homePos + 45);
    } else if (results.value == 0x81DB609F) {  // "6"が押された時
      Serial.println("6キーON");
      servo8.write(homePos - 45);
    } else if (results.value == 0x81DBA05f) {  // "5"が押された時
      Serial.println("5キーON");
      servo8.write(homePos);
    } else Serial.println("未割り当てのキー");  // 未割り当てのキーが押された時

    Serial.print("IRコード: ");
    Serial.print(results.value, HEX);  // 16進数で受信値を出力
    Serial.print(",  ビット: ");
    Serial.println(results.bits);  // ビット数(受信値長)を出力
    Serial.println("");
    irrecv.resume();
  }
  delay(100);
}