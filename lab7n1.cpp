double functionM(void);
int functionN(int n, double x);
double functionO(double, int, double, int);
double functionP(int a, int n, int b, int c);
 
int main(void) {
  	int a, b, c, d, e;
  	double r, s, t, u, v;
  	//จากการเรียกใช้ฟังก์ชัน มีความผิดพลาดที่จุดใดหรือไม่? จงอธิบาย
  functionM();                      // a) ถูก เรียกใช้ได้ แต่ค่าที่คืนมา (double) ถูกทิ้ง
  a = functionM();                  //b)  ผิด คืนค่า double แต่เก็บใน int
  b = functionN(a, b);              //c)  ผิด argument ตัวที่สองควรเป็น double แต่ส่ง int
  r = functionO(r,a,s,b);           // d) ถูก ชนิดตรงกับ prototype
  s = functionP(a,b,c,d,e);         //e)  ผิด ส่ง 5 argument แต่ฟังก์ชันรับแค่ 4
  u = functionM();                  //f)  ถูก คืนค่า double เก็บใน double
  c = d + functionN(r,s);           //g)  ผิด argument ตัวแรกควรเป็น int แต่ส่ง double
  t = s * functionO(r, a, r, a);    //h)  ถูก ชนิดตรงกับ prototype
 a = v + functionP(r, s, t, t);    //i)  ผิด ทุก argument ควรเป็น int แต่ส่ง double
 functionP(functionN(a, a), s, t, t+r);    // j)  ผิด functionN ส่ง (int,int) แทน (int,double) และ functionP ได้ argument ผิดชนิด
  v = functionP(functionN(a, a), s, t, t+r);   //k)  ผิด functionN ส่ง (int,int) แทน (int,double) และ functionP ได้ argument ผิดชนิด
}

 