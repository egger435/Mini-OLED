#include "stm32f10x.h"
#include "./Module/OLED.h"

void SetUp(void)
{
	OLED_Init();
	OLED_Clear();
	OLED_ShowString(0, 0, "Hello World");
	OLED_ShowChar(0, 1, 'A');
	OLED_ShowNum(0, 2, 12345, 4);

	OLED_Update();
}

void Update(void)
{

}

int main(void)
{
	SetUp();

	while (1)
	{
		Update();
	}
}
