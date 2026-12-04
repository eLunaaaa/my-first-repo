#include <iostream>
#include <cassert>

// 현재 LED 상태를 출력한다. 실제 GPIO 제어가 아닌 시뮬레이션이다.
void printLEDState(bool state)
{
    std::cout << "LED State: " << (state ? "ON" : "OFF")
              << std::endl;
}

// 참조 인자를 사용하여 호출한 쪽의 상태를 직접 반전한다.
void toggleLED(bool& state)
{
    state = !state;
}

// 초기 상태 및 세 번의 상태 전이를 assert로 검증한다.
void testLED()
{
    bool state = false;
    assert(state == false);
    toggleLED(state);
    assert(state == true);
    toggleLED(state);
    assert(state == false);
    toggleLED(state);
    assert(state == true);
    std::cout << "All LED control tests passed." << std::endl;
}

int main()
{
    std::cout << "LAB12 Additional 1 - LED Control" << std::endl;
    bool ledState = false;  // 초기 상태는 OFF이다.
    std::cout << "Initial State" << std::endl;
    printLEDState(ledState);

    // 여섯 번 반전하면 ON/OFF가 교대로 출력된다.
    for (int i = 0; i < 6; ++i)
    {
        toggleLED(ledState);
        std::cout << "Toggle " << i + 1 << " - ";
        printLEDState(ledState);
    }
    std::cout << "Final State" << std::endl;
    printLEDState(ledState);
    assert(ledState == false);  // 짝수 번 반전 후 초기 상태로 복귀
    testLED();
    return 0;
}
