#include <stdio.h>
#include <string.h>
int pal(char ch[10], int start, int end)
{
	if (start>=end)
	{
		return 1;
	}
	if (ch[start]!= ch[end])
	{
		return 0;
	}
	
	return pal(ch,start+1,end-1);
	
}
int main (void)
{
	char ch[10] = "AHSAN";
	int ans = pal(ch,0,strlen(ch)-1);
		
	printf("%s", ans ? "Palindrome" : "Not Palindrome");
}
