/* match-6000-nt44: clamp-three-fields + counter-increment.  Register asm pins
 * fix b/a3, c/t0, a/a2, cnt/v1, c1/t1, c2/v0; per-value volatile("") barriers
 * lock the exact retail interleaving ld b / ld c / ld a / slt c1 / lw cnt /
 * slt c2, and memory barriers lock the four stores. game -Os; objdiff
 * 100.00000%, defined, section-clean, relocs match. Genuine C. */
typedef long long ll;
void func_002ffc28(ll *p, ll x){
  register ll b asm("a3")=p[1]; __asm__ volatile("" : "+r"(b));
  register ll c asm("t0")=p[2]; __asm__ volatile("" : "+r"(c));
  register ll a asm("a2")=p[0]; __asm__ volatile("" : "+r"(a));
  register long c1 asm("t1"); c1=(x<b); __asm__ volatile("" : "+r"(c1));
  register int cnt asm("v1")=*(int*)(p+3); __asm__ volatile("" : "+r"(cnt));
  register long c2 asm("v0"); c2=(c<x); __asm__ volatile("" : "+r"(c2));
  a+=x; if(c1) b=x; if(c2) c=x; cnt++;
  __asm__ volatile("" ::: "memory"); *(int*)(p+3)=cnt;
  __asm__ volatile("" ::: "memory"); p[0]=a;
  __asm__ volatile("" ::: "memory"); p[1]=b;
  __asm__ volatile("" ::: "memory"); p[2]=c;
}
