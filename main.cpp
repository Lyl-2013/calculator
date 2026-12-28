#include <bits/stdc++.h>
#include <graphics.h>
#include <conio.h>
#include <windows.h>
using namespace std;
COLORREF D_ORANGE = RGB(220,80,0);
COLORREF L_BLUE = RGB(240, 248, 255);
COLORREF SKY_BLUE = RGB(135, 206, 235);
COLORREF D_BLUE = RGB(70, 130, 180);
string op = "";
string sss = "0";
string a,b;
double aa,bb;
bool flg = 0;
bool flg_p = 0;
void p_op ()
{
	settextstyle(40,0,"Mincrofte yahei");
	string tem = "OP:";
	tem += op;
	setcolor(L_BLUE);
	setfillcolor(L_BLUE);
	fillrectangle(15,135,500,169);
	setcolor(BLACK);
	outtextxy(15,130,tem.c_str());
	settextstyle(80,0,"Conolas");
}
struct an{
	int x,y,xx,yy;
};
map<int,an> sata;
map<int,string> mp;
int in_wch_an (short X,short Y)
{
	for (int i = 1;i <= 20;i++)
	{
		if (X>=sata[i].x&&X<=sata[i].xx&&Y>=sata[i].y&&Y<=sata[i].yy)
		{
			return i;
		}
	}
	return -1;
}
void draw_an (int u)
{
	settextstyle(50,0,"Consolas");
	setcolor(WHITE);
	string tem = mp[u];
	fillrectangle(sata[u].x,sata[u].y,sata[u].xx,sata[u].yy);
	int cx = (sata[u].x + sata[u].xx)/2;   
	int cy = (sata[u].y + sata[u].yy)/2;  
	int w = textwidth(tem.c_str());       
	int tx = cx - w / 2;                   
	int ty = cy - 20;                     
	outtextxy(tx, ty, tem.c_str());
	setcolor(BLACK);
	settextstyle(80,0,"Consolas");
}
void p_num ()
{
	setcolor(SKY_BLUE);
	setfillcolor(WHITE);
	fillrectangle(10,30,655,130);
	setcolor(BLACK);
	if (sss.size() > 16)
	{
		sss = "0";
		flg = 1;
	}
	outtextxy(20,40,sss.c_str());
	setfillcolor(SKY_BLUE);
}
string d_to_str_plus (double x)
{
    stringstream ss;
    ss << setprecision(15) << x;
    string fi;
    ss >> fi;
    return fi;
}
void _error ()
{
	settextstyle(40,0,"Consolas");
	if (flg == 1)
	{
		setcolor(D_ORANGE);
		outtextxy(630,90,_T("E"));
	}
	settextstyle(80,0,"Consolas");
}

string jsq (string a,string op,string b)
{
	double ta,tb;
	ta = stod(a);
	tb = stod(b);
	string s;
	switch (op[0])
	{
		case '+':
			ta += tb;
			s = d_to_str_plus(ta);
			if (s.find(".") != string::npos)
			flg_p = 1;
			else
			flg_p = 0;
			return s;
		case '-':
			ta -= tb;
			s = d_to_str_plus(ta);
			if (s.find(".") != string::npos)
			flg_p = 1;
			else
			flg_p = 0;
			return s;
		case '*':
			if (a.size() + b.size() > 16)
			{
				flg = 1;
				return "0";
			}
			ta *= tb;
			s = d_to_str_plus(ta);
			if (s.find(".") != string::npos)
			flg_p = 1;
			else
			flg_p = 0;
			return s;
		case '/':
			if (tb == 0)
			{
				flg = 1;
				return "0";
			}
			ta /= tb;
			s = d_to_str_plus(ta);
			if (s.find(".") != string::npos)
			flg_p = 1;
			else
			flg_p = 0;
			return s;
	}
}
void an_dj (int u)
{
	switch (u)
	{
		case 1:
			sss = "0";
			flg = 0;
			flg_p = 0;
			a = "";
			op = "";
			b = "";
			return ;
		case 2:
			double tem;
			tem = stod(sss);
			if (tem < 0)
			{
				flg = 1;
				sss = "0";
				flg_p = 0;
			}
			else
			{
				tem = sqrt(tem);
				sss = d_to_str_plus(tem);
				if (sss.find(".") != string::npos)
				{
					flg_p = 1;
				}
				else
				{
					flg_p = 0;
				}
			}
			
			return ;
		case 3:
			if (sss[0] == '-')
			{
				sss.erase(0,1);
				flg = 0;
			}
			else
			{
				if (sss.size() >= 16)
				{
					sss.erase(15,sss.size() - 15);
					flg = 1;
				}
				else
				{
					flg = 0;
				}
				sss.insert(0,"-");
			}
			return ;
			
		case 4:
			if (sss[sss.size()-1] == '.')
			flg_p = 0;
			sss.erase(sss.size()-1,1);
			if (sss[sss.size()-1] == '-')
			sss.erase(sss.size()-1,1);
			if (sss.empty())
			{
				sss = "0";
				flg_p = 0;
			}
			flg = 0;
			return ;
		case 8:
			if (op != "")
			{
				b = sss;
				sss = jsq(a,op,b);
				op = "";
				flg_p = 0;
				return ;
			}
			a = sss;
			sss = "0";
			op = "+";
			flg_p = 0;
			return ;
		case 12:
			if (op != "")
			{
				b = sss;
				sss = jsq(a,op,b);
				op = "";
				flg_p = 0;
				return ;
			}
			a = sss;
			sss = "0";
			op = "-";
			flg_p = 0;
			return ;
		case 16:
			if (op != "")
			{
				b = sss;
				sss = jsq(a,op,b);
				op = "";
				flg_p = 0;
				return ;
			}
			a = sss;
			sss = "0";
			op = "*";
			flg_p = 0;
			return ;
		case 17:
		{
			if (flg_p == 1)
			{
				return ;	
			}
			else if (sss.size() <= 15)
			{
				sss += ".";
				flg_p = 1;
			}
			return ;
		}
		case 19:
			if (op == "")
			{
				return ;
			}
			b = sss;
			sss = jsq(a,op,b);
			op = "";
			return ;
		case 20:
			if (op != "")
			{
				b = sss;
				sss = jsq(a,op,b);
				op = "";
				flg_p = 0;
				return ;
			}
			a = sss;
			sss = "0";
			op = "/";
			flg_p = 0;
			return ;
			
			
	}
	if (sss.size() < 16)
	{
		if (sss.size() == 1 && sss[0] == '0')
		{
			sss.erase(0,sss.size());
		}
		sss += mp[u];
		flg = 0;
	}
}
int a_wch_an (int m)
{
	switch (m)
	{
		case 9: return 1;
		case 's': case 'S': return 2;
		case ' ': return 3;
		case 8: return 4;
		case '1': return 5;
		case '2': return 6;
		case '3': return 7;
		case '+': return 8;
		case '4': return 9;
		case '5': return 10;
		case '6': return 11;
		case '-': return 12;
		case '7': return 13;
		case '8': return 14;
		case '9': return 15;
		case '*': return 16;
		case '.': return 17;
		case '0': return 18;
		case '=': return 19;
		case '\r': return 19;
		case '/': return 20;
		default: return -1;
	}
}

int main() {
	
	mp[1] = "AC";
    mp[2] = "sqrt";
    mp[3] = "+/-";
    mp[4] = "<-";
    mp[5] = "1";
    mp[6] = "2";
    mp[7] = "3";
    mp[8] = "+";
    mp[9] = "4";
    mp[10] = "5";
    mp[11] = "6";
    mp[12] = "-";
    mp[13] = "7";
    mp[14] = "8";
    mp[15] = "9";
    mp[16] = "*";
    mp[17] = ".";
    mp[18] = "0";
    mp[19] = "=";
    mp[20] = "/";

	initgraph(665,765);
	setfillcolor(L_BLUE);
	fillrectangle(0,0,665,765);
	setfillcolor(WHITE);
	int ey = 170;
	int ex;
	int ww = 1;
	setbkmode(TRANSPARENT);
	setcolor(WHITE);
	setfillcolor(SKY_BLUE);
	for (int i = 1;i <= 5;i++)
	{
		ex = 10;
		for (int j = 1;j <= 4;j++)
		{
			sata[ww] = {ex,ey,ex+150,ey+100};
			draw_an(ww);
			ww++;
			ex += 165;
		}
		ey += 115;
	}
	setcolor(SKY_BLUE);
	setfillcolor(WHITE);
	fillrectangle(10,30,655,130);
	setcolor(WHITE);
	setfillcolor(SKY_BLUE);
	
	settextstyle(80,0,"Consolas");
	//---------------------------------------
	ExMessage msg;
	sss = "0";
	BeginBatchDraw();
	
	while (1)
	{
		p_num();
		_error();
		p_op();
		FlushBatchDraw();
		for (int i = 1;i <= 20;i++)
		{
			setfillcolor(SKY_BLUE);
			draw_an(i);
		}
		POINT pt;
		GetCursorPos(&pt);
	    ScreenToClient(GetHWnd(), &pt);
	    int u = in_wch_an(pt.x,pt.y);
	    if (u != -1)
		{
			setfillcolor(D_BLUE);
			draw_an(u);
			setfillcolor(SKY_BLUE);
		}
		FlushBatchDraw();
		while (peekmessage(&msg,-1))
		{
			if (msg.message == WM_CHAR)
			{
				u = a_wch_an(msg.ch);
				if (u != -1)
				{
					an_dj(u);
					setfillcolor(D_BLUE);
					draw_an(u);
					FlushBatchDraw();
					setfillcolor(SKY_BLUE);
				}
			}
			else if (msg.message == WM_LBUTTONDOWN)
			{
				u = in_wch_an(msg.x,msg.y);
				if (u != -1)
				{
					an_dj(u);
				}
			}
		}
		Sleep(100);
		
	}
	closegraph();
	return 0;
}
