  #include <iostream>

int main()
{
  int var1 = 4;
  int var2 = 2;
  float var3 = 4.3;
  float var4 = -2.8;
  bool wahr = true;
  bool falsch = false;

  int erg1 = var1 + var2;
  float erg2 = var3 + var4;

  std::cout << "Die Summe ist " << erg1 << std::endl;
  std::cout << "Die Summe ist " << erg2 << std::endl;
  std::cout << "Die wahre Variable ist " << wahr << std::endl;
  std::cout << "Die falsche Variable ist " << falsch << std::endl;

  int array[5] ={};

  for (int index = 0; index < 5; index++)
  {
    array[index] = index * 3;
    if (array[index] >= 6)
    {
      std::cout << "Element " << index << ": " << array[index] << std::endl;
    }
  }
  int var5 = 10;
  int var6 = 2;

  while (var5 >= var6)
  {
    var5 = var5 + 1;
    var6 = var6 + 2;
  }

  std::cout << "Variable 1 " << var5 << std::endl;
  std::cout << "Variable 2 " << var6 << std::endl;
  return 0;
}