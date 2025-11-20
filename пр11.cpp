def clear_console():
    print("\n" * 50)  # Простая очистка консоли

def draw_horizontal_line(length, symbol):
    result = ""
    count = 0
    while count < length:
        result += symbol + " "
        count += 1
    return result

def draw_vertical_line(length, symbol):
    result = ""
    count = 0
    while count < length:
        result += symbol + "\n"
        count += 1
    return result

def main():
    while True:
        # Основной интерфейс программы
        clear_console()
        print("[+] Программа - «Геометрические фигуры»")
        print("[1] Линия")
        print("[0] Выход")
        
        choice = input("[+] Выберите фигуру: ")
        
        if choice == "0":
            print("[+] До свидания!")
            break
            
        if choice == "1":
            # Интерфейс для линии
            clear_console()
            print("[+] Фигура: «Линия»")
            print("[1] Горизонтальная")
            print("[2] Вертикальная")
            
            line_type = input("[+] Выберите тип: ")
            
            length = int(input("[+] Длина линии: "))
            symbol = input("[+] Текстура линии: ")
            
            clear_console()
            print("[+] Результат:")
            
            if line_type == "1":
                print(draw_horizontal_line(length, symbol))
            elif line_type == "2":
                print(draw_vertical_line(length, symbol))
                
            input("[+] Нажмите Enter для продолжения...")

if __name__ == "__main__":
    main()
