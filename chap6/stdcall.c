int __attribute__((stdcall)) add(int a, int b){
  a=a+b;
  return a;
}

void main() {
  int c;
  c=add(1, 2);
  return;
}

