#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    if(s=="CPP"){
        cout << "int data[10001];\nint n,i,j,temp;\nint main(){\n\tscanf(\"%d\",&n);\n\tfor (i=1;i<=n;i++) scanf(\"%d\",data[i]);\n\tfor (i=1;i<=n-1;i++)\n\t\tfor (j=i+1;j<=n;j++)\n\t\t\tif (data[i]>data[j]){\n\t\t\t\ttemp=data[i];\n\t\t\t\tdata[i]=data[j];\n\t\t\t\tdata[j]=temp;\n\t\t\t}\n\tfor (i=1;i<=n;i++) printf(\"%d\\n\",data[i]);\n\treturn 0;\n}" << endl;
    }else{
        cout << "var data:array[1..10000] of longint;" << endl;
cout << "    n,i,j,temp:longint;" << endl;
cout << "begin" << endl;
cout << "  readln(n);" << endl;
cout << "  for i:=1 to n do readln(data[i]);" << endl;
cout << "  for i:=1 to n-1 do" << endl;
cout << "    for j:=i+1 to n do" << endl;
cout << "      if (data[i]>data[j]) then" << endl;
cout << "      begin" << endl;
cout << "        temp:=data[i];" << endl;
cout << "        data[i]:=data[j];" << endl;
cout << "        data[j]:=temp;" << endl;
cout << "      end;" << endl;
cout << "  for i:=1 to n do writeln(data[i]);" << endl;
cout << "end." << endl;




    }
}
