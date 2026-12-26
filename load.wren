import "engine/Vector2" for Vector2

var v1 = Vector2.new(1, 0)
var v2 = Vector2.new(2, 2)
System.print("v1.new(1, 0)\nv2.new(2,2)\n")
System.print("v1.y + v2.y = %(v1.y + v2 .y), expected: 2\n")
v1.y = 6
System.print("after v1.y = 6, v1.y + v2.y = %(v1.y + v2 .y), expected: 8")


class Game {
  static main(elapsedTime) { // main loop
    System.print("main loop delta time: %(elapsedTime)")
  }
  foreign static customPrint(string) // methods implemented in C
  foreign static add(a, b)
}
