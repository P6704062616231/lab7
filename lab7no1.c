double functionM(void);
int functionN(int n, double x);
double functionO(double, int, double, int);
double functionP(int a, int n, int b, int c);

int main(void) {
  	int a, b, c, d, e;
  	double r, s, t, u, v;
  	//function calling (a-k)

}

a)  functionM(); //เรียกถูก แต่ทิ้งค่าที่คืนมา
b)  a = functionM(); //double ไปใส่ int ทศนิยมหาย
c)  b = functionN(a, b); //ตัวที่ 2 ควรเป็น double แต่ส่ง int (แปลงได้)
d)  r = functionO(r,a,s,b); //ชนิดตรง เรียกได้
e)  s = functionP(a,b,c,d,e); //ส่งพารามิเตอร์เกิน (P รับ 4 แต่ส่ง 5)
f)  u = functionM(); //ชนิดตรง เก็บได้
g)  c = d + functionN(r,s); //ตัวแรกควร int แต่ส่ง double (โดนตัดทศนิยมก่อนเข้า)
h)  t = s * functionO(r, a, r, a); //ชนิดตรง เรียกได้
i)  a = v + functionP(r, s, t, t); //P ต้อง int แต่ส่ง double (โดนตัด) แล้วผล double ไปใส่ int อีก (ทศนิยมหาย)
j)  functionP(functionN(a, a), s, t, t+r); //ตัวที่ 2 ของ N ส่ง int (แปลงได้) แต่ s,t,t+r เป็น double ต้องเป็น int (โดนตัด) และเรียกทิ้งค่า
k)  v = functionP(functionN(a, a), s, t, t+r); //เหมือน j แต่เก็บค่าที่คืนมาใส่ v ได้
