#include <iostream>
#include <string>
#include <algorithm>
bool wins(const std::string& b,char who) {
    const int lines[8][3]={{0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}};
    for(const auto& l:lines) if(b[l[0]]==who&&b[l[1]]==who&&b[l[2]]==who) return true;
    return false;
}
int main() {
    std::string b;
    std::cout << "Enter nine cells (X, O or .): ";
    if(!(std::cin>>b)||b.size()!=9||b.find_first_not_of("XO.")!=std::string::npos){
        std::cout << "Invalid board.\n"; return 1;
    }
    int x=static_cast<int>(std::count(b.begin(),b.end(),'X'));
    int o=static_cast<int>(std::count(b.begin(),b.end(),'O'));
    bool wx=wins(b,'X'),wo=wins(b,'O');
    if(x<o||x>o+1||(wx&&wo)||(wx&&x!=o+1)||(wo&&x!=o)){
        std::cout << "Invalid board.\n"; return 1;
    }
    if(wx) std::cout << "X wins.\n";
    else if(wo) std::cout << "O wins.\n";
    else if(x+o==9) std::cout << "Draw.\n";
    else std::cout << "Game ongoing.\n";
    return 0;
}
