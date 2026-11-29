#pragma GCC optimize("O2")
// IMPORTANT:If you cannot compile the codes successfully,try to disable the O2 code in this file!
#pragma GCC diagnostic ignored "-Wsign-compare"
#pragma GCC diagnostic ignored "-Wunused-variable"
#pragma GCC diagnostic ignored "-Wmaybe-uninitialized"
#ifdef _WIN32
#include <windows.h>
void enableVT()
{
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD dwMode = 0;
    GetConsoleMode(hOut, &dwMode);
    dwMode |= ENABLE_VIRTUAL_TERMINAL_PROCESSING;
    SetConsoleMode(hOut, dwMode);
    SetConsoleOutputCP(CP_UTF8);
}
#endif
//#include <windows.h>  // Uncomment only when compiling on Windows
#include <iostream>
#include <iomanip>
//#include <sstream>
#include <fstream>
#include <vector>
//#include <deque>
//#include <list>
//#include <forward_list>
//#include <array>
//#include <set>
//#include <map>
//#include <unordered_set>
#include <unordered_map>
//#include <stack>
//#include <queue>
#include <string>
#include <cstring>
//#include <cctype>
#include <algorithm>
//#include <iterator>
//#include <numeric>
//#include <functional>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <random>
#include <chrono>
//#include <exception>
//#include <cassert>
//#include <stdexcept>
//#include <typeinfo>
//#include <type_traits>
//#include <utility>
//#include <tuple>
//#include <initializer_list>
//#include <memory>
//#include <new>
//#include <thread>
//#include <mutex>
//#include <atomic>
//#include <future>
//#include <bitset>
//#include <climits>
//#include <cfloat>
//#include <cstdint>
//#include <cstdio>
//#include <limits>
//#include <regex>
/*#include <math>*/
#include <filesystem>
//#include <bits/stdc++.h>
//You must keep:iostream filesystem fstream vector string cstring cmath chrono ctime unordered_map cstdlib random iomanip
/*
* If you need to use <bits/stdc++.h>?as a valid header file within CSYS,
* you must clearly understand that after making this modification, this
* copy of CSYS will no longer be supported by CSYS and its developers,
* and you will not be eligible for all services mentioned below. In
* addition, if you make the modification, please disable, comment out or
* delete other header files to avoid slowing down the runtime. Note that ?
* <bits/stdc++.h>?is not part of the official C++ standard library and
* does not cover everything, so missing header errors may still occur
* after using it.
*/
/*
 * Warm reminder: Modifying comment text also counts as modifying the code,
 * and promised services will not be provided. CSYS and its developers assume
 * no liability for this copy of CSYS!
 */
/*
To prevent errors or unexpected behavior during program execution, you may preview this text in advance, which does not guarantee whether the text will render abnormally at runtime: █
If rendered correctly, it will appear as a solid square of regular character size.
*/
using namespace std;
unordered_map<string, string> config;
unordered_map<string, string> aliases;
vector<string> history;
// Normal settings under,NOT suggested to change them.
bool lapClear=false;
bool fileOpreate=true;
bool exitWhenNoAccess=false;
bool limited=false;
bool hexTestOutput=false;
bool easterEggs=false;
bool displayUserName=false;
bool ifLogOffSetBak=false;
bool banThisTime=false;
bool blockCommandsWhileGamesRunning=true;
bool singleLineWhenNotes=true;
bool silentOutput=false;
bool denycon=false;
bool osOperate=false;
double osMemory=1000.0;
string userName;
bool videoControl=false;
//bool videoControl=true;
bool securityShutdown=false;
bool logOffSession=false;
bool csysShutdown=false;
bool confirmFlashlight=false;
bool jackpot_running = false;
int jackpot_target = 0;
int jackpot_maxrand = 15;
unsigned long long jackpot_life = 5;
unsigned long long jackpot_super_life = 57666;   // Can be changed--if you like.
bool jackpot_super = false;
//bool jackpot_super = false;
//const string OOBE_XP_MUSIC = "src/musics/oobeXP.mp3";
// TIPS:"oobeXP.mp3" is not provided now.
int charac_count = 0;
int permission=0; // IMPORTANT!!! CSYS CANNOT RUN WITHOUT IT!!!
// ************
//int permission=9999; // deleted-debug
//int permission=-9999; // deleted-debug
#if 0
/*vector<vector<int>> g2048_board;
int g2048_score = 0;
bool g2048_running = false;*/
// /*unsigned long long*/ int password=0;   // Not suggested to uncomment this line.
#endif
string password = "";      // empty==none
bool password_set = false;
string reset_token = "";
bool reset_token_set = false;
#ifdef _WIN32
#include <windows.h>
#endif
inline void initConsole() {
#ifdef _WIN32
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD mode = 0;
    GetConsoleMode(hOut, &mode);
    SetConsoleMode(hOut, mode | ENABLE_VIRTUAL_TERMINAL_PROCESSING);
#endif
}
void wait(unsigned long long waitTime)
{
    time_t start = time(nullptr);
    while (time(nullptr) - start < waitTime)
    {
        // No Enter Words!
    }
}
inline std::string coverColor(const std::string& bgName) {
    static const std::unordered_map<std::string, std::string> bgTable = {
        {"black",          "\033[40m"}, {"bg_black",          "\033[40m"},
        {"red",            "\033[41m"}, {"bg_red",            "\033[41m"},
        {"green",          "\033[42m"}, {"bg_green",          "\033[42m"},
        {"yellow",         "\033[43m"}, {"bg_yellow",         "\033[43m"},
        {"blue",           "\033[44m"}, {"bg_blue",           "\033[44m"},
        {"magenta",        "\033[45m"}, {"bg_magenta",        "\033[45m"},
        {"cyan",           "\033[46m"}, {"bg_cyan",           "\033[46m"},
        {"white",          "\033[47m"}, {"bg_white",          "\033[47m"},
        {"bright_black",   "\033[100m"}, {"bg_bright_black",  "\033[100m"},
        {"bright_red",     "\033[101m"}, {"bg_bright_red",    "\033[101m"},
        {"bright_green",   "\033[102m"}, {"bg_bright_green",  "\033[102m"},
        {"bright_yellow",  "\033[103m"}, {"bg_bright_yellow", "\033[103m"},
        {"bright_blue",    "\033[104m"}, {"bg_bright_blue",   "\033[104m"},
        {"bright_magenta", "\033[105m"}, {"bg_bright_magenta", "\033[105m"},
        {"bright_cyan",    "\033[106m"}, {"bg_bright_cyan",   "\033[106m"},
        {"bright_white",   "\033[107m"}, {"bg_bright_white",  "\033[107m"},
        {"default",        "\033[49m"},
    };
    auto it = bgTable.find(bgName);
    std::string bg = (it != bgTable.end()) ? it->second : "\033[49m";
    const int ROWS = 200;
    const int COLS = 200;
    std::string fill;
    fill.reserve(ROWS * (COLS + 1) + 16);
    fill += "\033[H";
    fill += bg;
    for (int r = 0; r < ROWS; ++r) {
        fill.append(COLS, ' ');
        fill += '\n';
    }
    fill += "\033[H";
    return fill;
}
inline std::string fgReset() {
    return "\033[39m\033[22m\033[24m\033[25m\033[27m\033[29m";
}
inline std::string color(const std::string& name) {
    static const std::unordered_map<std::string, std::string> table = {
        {"reset",   "\033[0m"},
        {"red",     "\033[31m"},
        {"green",   "\033[32m"},
        {"yellow",  "\033[33m"},
        {"blue",    "\033[34m"},
        {"magenta", "\033[35m"},
        {"cyan",    "\033[36m"},
        {"white",   "\033[37m"},
        {"bold",    "\033[1m"},
        {"bright_black",   "\033[90m"},
        {"bright_red",     "\033[91m"},
        {"bright_green",   "\033[92m"},
        {"bright_yellow",  "\033[93m"},
        {"bright_blue",    "\033[94m"},
        {"bright_magenta", "\033[95m"},
        {"bright_cyan",    "\033[96m"},
        {"bright_white",   "\033[97m"},
        {"reset",     "\033[0m"},
        {"bold",      "\033[1m"},
        {"dim",       "\033[2m"},
        {"italic",    "\033[3m"},
        {"underline", "\033[4m"},
        {"blink",     "\033[5m"},
        {"reverse",   "\033[7m"},
        {"strike",    "\033[9m"},
        {"bg_black",   "\033[40m"},
        {"bg_red",     "\033[41m"},
        {"bg_green",   "\033[42m"},
        {"bg_yellow",  "\033[43m"},
        {"bg_blue",    "\033[44m"},
        {"bg_magenta", "\033[45m"},
        {"bg_cyan",    "\033[46m"},
        {"bg_white",   "\033[47m"},
        {"bg_bright_black",   "\033[100m"},
        {"bg_bright_red",     "\033[101m"},
        {"bg_bright_green",   "\033[102m"},
        {"bg_bright_yellow",  "\033[103m"},
        {"bg_bright_blue",    "\033[104m"},
        {"bg_bright_magenta", "\033[105m"},
        {"bg_bright_cyan",    "\033[106m"},
        {"bg_bright_white",   "\033[107m"},
    };
    auto it = table.find(name);
    return it != table.end() ? it->second : "\033[0m";
}
unsigned long long fnv1a(const string& s) {
    unsigned long long h = 14695981039346656037ULL;
    for (unsigned char c : s) {
        h ^= c;
        h *= 1099511628211ULL;
    }
    return h;
}
/*void playAudio(const string& path) {
    if (!fs::exists(path)) {
        cout << "Error: File not found: " << path << endl;
        return;
    }
    string cmd;
#if defined(__ANDROID__)
    if (system("which termux-open > /dev/null 2>&1") == 0) {
        cmd = "termux-open \"" + path + "\"";
    } else {
        cmd = "am start -a android.intent.action.VIEW -d \"file://" + path + "\" -t audio/mpeg";
    }
#elif defined(_WIN32)
    cmd = "start \"\" \"" + path + "\"";
#elif defined(__APPLE__)
    cmd = "open \"" + path + "\"";
#elif defined(__linux__)
    cmd = "xdg-open \"" + path + "\"";
#endif
    if (cmd.empty()) {
        cout << "Playback not supported on this platform." << endl;
        return;
    }
    int ret = system(cmd.c_str());
    if (ret != 0) {
        cout << "Failed to play. Command: " << cmd << endl;
        cout << "Exit code: " << ret << endl;
    }
}*/
bool hashPrefixMatch(const string& path, const vector<unsigned long long>& hashes) {
    size_t pos = 0;
    for (size_t i = 0; i < hashes.size(); i++) {
        // slash skipped
        while (pos < path.length() && path[pos] == '/') pos++;
        if (pos >= path.length()) return false;
        size_t next = path.find('/', pos);
        string seg;
        if (next == string::npos) {
            seg = path.substr(pos);
            pos = path.length();
        } else {
            seg = path.substr(pos, next - pos);
            pos = next + 1;
        }
        if (fnv1a(seg) != hashes[i]) return false;
    }
    return true;
}
int getPathLevel(const string& path) {
    if (path.empty()) return 5;
    string p = path;
    for (char& c : p) {
        if (c == '\\') c = '/';
    }
    string lower = p;
    for (char& c : lower) {
        if (c >= 'A' && c <= 'Z') c = c + 32;
    }
    // T1
    if (lower == "/") return 1;
    if (hashPrefixMatch(lower, {0x8B2C4E1A9F7D3C60ULL})) return 1;
    // T2
    if (hashPrefixMatch(lower, {0x3D4E5F6A7B8C9D0EULL})) return 2;
    if (hashPrefixMatch(lower, {0x9A8B7C6D5E4F3A2BULL})) return 2;
    // T3
    if (hashPrefixMatch(lower, {0x5C6D7E8F9A0B1C2DULL})) return 3;
    if (hashPrefixMatch(lower, {0x7E8F9A0B1C2D3E4FULL})) return 3;
    if (hashPrefixMatch(lower, {0x1C2D3E4F5A6B7C8DULL})) return 3;
    // T4
    if (lower.length() >= 2 && lower[1] == ':') {
        if (lower.length() == 2 || lower[2] == '/') return 4;
    }
    if (hashPrefixMatch(lower, {0x2D3E4F5A6B7C8D9EULL})) return 4;
    // T5
    if (hashPrefixMatch(lower, {0x4F5A6B7C8D9E0F1AULL})) return 5;
    if (hashPrefixMatch(lower, {0x6B7C8D9E0F1A2B3CULL})) return 5;
    if (hashPrefixMatch(lower, {0x8D9E0F1A2B3C4D5EULL})) return 5;
    if (hashPrefixMatch(lower, {0x0F1A2B3C4D5E6F7AULL})) return 5;
    return 5;
}
bool isPathAllowed(const string& path, int permission) {
    int level = getPathLevel(path);
    int required = 6 - level;
    return permission >= required;
}
string getTime(const string& format = "%Y%m%d%H%M%S") {
    auto now = chrono::system_clock::now();
    time_t now_time = chrono::system_clock::to_time_t(now);
    tm* local_time = localtime(&now_time);
    char buffer[100];
    strftime(buffer, sizeof(buffer), format.c_str(), local_time);
    return string(buffer);
}
//namespace fs = std::__fs::filesystem;    // Use "filesystem" with complier newer than C++17.
//#include <filesystem>
/*#if defined(__cpp_lib_filesystem)
namespace fs = std::filesystem;
#else
#include <experimental/filesystem>
namespace fs = std::experimental::filesystem;
#endif*/
#if defined(__has_include)
#if __has_include(<filesystem>) && (defined(__cpp_lib_filesystem) || defined(_MSC_VER))
#include <filesystem>
namespace fs = std::filesystem;
#elif __has_include(<experimental/filesystem>)
#include <experimental/filesystem>
namespace fs = std::experimental::filesystem;
#endif
#endif
void playAudio(const string& path) {
    if (!fs::exists(path)) {
        cout << "Error: File not found: " << path << endl;
        return;
    }
    string cmd;
#if defined(__ANDROID__)
    if (system("which termux-open > /dev/null 2>&1") == 0) {
        cmd = "termux-open \"" + path + "\"";
    } else {
        fs::path abs = fs::absolute(path);
        string uri = "file://" + abs.string();
        cmd = "am start -a android.intent.action.VIEW -d \"" + uri + "\" -t audio/mpeg";
        cout << "am test: " << system("am start -a android.intent.action.VIEW -d https://example.com > /dev/null 2>&1") << endl;
        //  cmd = "am start -a android.intent.action.VIEW -d \"file://" + path + "\" -t audio/mpeg";
    }
#elif defined(_WIN32)
    cmd = "start \"\" \"" + path + "\"";
#elif defined(__APPLE__)
    cmd = "open \"" + path + "\"";
#elif defined(__linux__)
    cmd = "xdg-open \"" + path + "\"";
#endif
    if (cmd.empty()) {
        cout << "Playback not supported on this platform." << endl;
        cout << "DO NOT REPORT THIS AS A PROBLEM." << endl;
        return;
    }
    int ret = system(cmd.c_str());
    if (ret != 0) {
        cout << "Failed to play. Command: " << cmd << endl;
        cout << "Exit code: " << ret << endl;
        cout << "DO NOT REPORT THIS AS A PROBLEM." << endl;
    }
}
void listDirectory(const string& path) {
    fs::path target = path.empty() ? fs::current_path() : fs::path(path);
    if (!fs::exists(target)) {
        cout << "Error: Path '" << path << "' does not exist." << endl;
        return;
    }
    if (!fs::is_directory(target)) {
        cout << "Error: '" << path << "' is not a directory." << endl;
        return;
    }
    cout << "=== Directory: " << target.string() << " ===" << endl;
    for (const auto& entry : fs::directory_iterator(target)) {
        string name = entry.path().filename().string();
        if (fs::is_directory(entry.status())) {
            cout << "[DIR]  " << name << endl;
        } else {
            uintmax_t size = fs::file_size(entry);
            cout << "[FILE] " << name << " (" << size << " bytes)" << endl;
        }
    }
    cout << "=== End of directory ===" << endl;
}
void openUrl(const std::string& url) {
    std::string command;
    int ret = -1;
#if defined(__ANDROID__)
    if (system("which termux-open > /dev/null 2>&1") == 0) {
        command = "termux-open " + url;
    } else {
        command = "am start -a android.intent.action.VIEW -d " + url;
    }
#elif defined(_WIN32) || defined(_WIN64)
    command = "start " + url;
#elif defined(__APPLE__)
    command = "open " + url;
#elif defined(__linux__)
    command = "xdg-open " + url;
#else
    cout << "Error: Unsupported platform." << endl;
    cout << "Please copy this URL manually:" << endl;
    cout << url << endl;
    return;
#endif
    ret = std::system(command.c_str());
    if (ret != 0) {
        cout << "Oops,unable to open automatically." << endl;
        cout << "Please copy this URL and open it in your browser(plz):" << endl;
        cout << url << endl;
        cout << "DO NOT REPORT THIS AS A PROBLEM." << endl;
    }
}
struct ScheduledTask {
    int id;
    string command;
    chrono::steady_clock::time_point next_execute;
    chrono::seconds interval;
    bool active;
};
vector<ScheduledTask> tasks;
int next_task_id = 1;
void loadConfig() {
    ifstream conf("csys.conf");
    if (!conf) {
        return;
    }
    string line;
    while (getline(conf, line)) {
        if (line.empty() || line[0] == '#') continue;
        size_t eq = line.find('=');
        if (eq != string::npos) {
            string key = line.substr(0, eq);
            string val = line.substr(eq + 1);
        }
    }
    if (config["default_mode"] == "limited") limited = true;
}
void readFile(const string& filename) {
    ifstream file(filename);
    if (!file) {
        cout << "Error: Cannot open file '" << filename << "'" << endl;
        return;
    }
    string line;
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
    cout << "=== End of file ===" << endl;
}
void showMemory() {
    cout << "=== Memory Info ===" << endl;
#if defined(_WIN32) || defined(_WIN64)
    // Windows-only code
    // Note: this branch requires <windows.h>, which is not available on Android
    // Uncomment the include at the top of the file if compiling on Windows
    MEMORYSTATUSEX memInfo;
    memInfo.dwLength = sizeof(MEMORYSTATUSEX);
    GlobalMemoryStatusEx(&memInfo);
    // ...
#elif defined(__linux__) || defined(__ANDROID__)
    ifstream meminfo("/proc/meminfo");
    if (!meminfo) {
        cout << "Cannot read /proc/meminfo" << endl;
        return;
    }
    string line;
    while (getline(meminfo, line)) {
        if (line.rfind("MemTotal:", 0) == 0 ||
                line.rfind("MemAvailable:", 0) == 0 ||
                line.rfind("MemFree:", 0) == 0) {
            cout << line << endl;
        }
    }
#else
    cout << "Memory info not available on this platform." << endl;
#endif
}
vector<string> sentences = {
    "Never gonna give you up.",
    "Never gonna let you down.",
    "Never gonna run around and desert you.",
    "Keep moving forward.",
    "We\'re not strangers to love...",
    "awawawawawawawawawa",
    "missingno",
    "asdfghjkl",
    "qwerty",
    "Buy me a coffee :D (kidding)",
    "lkjy did that.",
    "Yeah,not lkjy,it\'s ikjy(awa).",
    // Many people will see my ID as "ikjy" by mistake,so I added it :D
    "We have the best code around the world!--even the bugs are flying...",
    "Chinese BUGs can fly.",
    // zhong guo ren neng fei (awa)
    "Why are you playing \"Haruhikage\"?",
    "Bilibili Cheers (of course)",
    "I am waiting for you on the Shenyang Street!",
    "How much are the watermelons,bro?",
    "Ahahahahaha,here is the Chicken soup!",
    "The truth of the block game!",
    "Potato servers.",
    "Don\'t look behind you...(just kidding don\'t be worried :D)",
    "5,10,9,8,7,6...",
    "Houses are meant to be sold.If they're all sold out,why would I still build them?",
    "You go!",
    "Another September 9th...",
    // Won't forget,can't forget.
    "Type in \"syshelper\" to get help!",
    ":D",
    ":(",
    "Your device run into a problem.",
    "Want an unusual experience? Try running rm rf! (And your ACTUAL HOST system—NOT CSYS—will be COMPLETELY Destroyed!)",
    "UNKNOWN: fatal error: too many errors emitted, stopping now [-ferror-limit=]",
    "Holt sxxy",
    "FATAL ERRORS!",
    "MONSTERS!",
    "The winter is coming...",
    "Get some \"honey\" in the \"Honey Bucket\"!",
    "You are banned from Clock AI.",
    "Launcher? No, our(their) DDoS!",
    "I'm very suspicious of the mental state of the production team.",
    "sus",
    "I will never be able to forgive CSYS.",
    "Amongus",
    "Ru Chinese? Yes. You're banned.",
    "We will cancel green jade--and we'll give you some green jade as compensation!",
    "!?Crack down on free?!",
    "Oh yeee~~~~",
    "UNKNOWN: ********************",
    "libc++abi: terminating with uncaught exception of type std::invalid_argument: stoi: no conversion",
    "CLOCK_WATCHDOG_TIMEDOUT",
    "\\0",
    "MAKE ACCEPTED GREAT AGAIN!",
    "Young man! There's no need to feel down.",
    "Y.M.C.A=Yo Man Crashed Again :D",
    "It must be maHaYv's doing!",
    "\"Fate has never been fair\"",
    "[Error] 'int shutdown(SOCKET, int)' redeclared as different kind of entity",
    "[Error] unterminated #if"
    "[Warning] \"/*\" within comment [-Wcomment]",
    "[Error] stray \'\\' in program",
    "[Error] invalid operands of types \'const char [35]\' and \'const char\' to binary \'operator/\'",
    "[Error] ld returned 1 exit status",
    "[Warning] comparison of integer expressions of different signedness: \'time_t\' {aka \'long int\'} and \'long long unsigned int\' [-Wsign-compare]",
	"[Error] g++: No such file or directory",
	"[Error] expected declaration before \'}\' token",
	"[Error] expected \',\' or \';\' before \'\\x0\'",
	"[Error] empty character constant",
	"[Error] unrecognized command-line option \'-static-libgcc",
};
struct Block {
    int id;
    int r, c;
    int h, w;
    string name;
};
vector<Block> huarong_blocks;
vector<vector<int>> huarong_board;  // 4x5, 0=empty
bool huarong_running = false;
void initHuarong() {
    huarong_blocks.clear();
    huarong_board.assign(4, vector<int>(5, 0));
    huarong_blocks.push_back({1, 0, 1, 2, 2, "Cao Cao"});
    huarong_blocks.push_back({2, 2, 1, 1, 2, "Guan Yu"});
    huarong_blocks.push_back({3, 0, 0, 2, 1, "Zhang Fei"});
    huarong_blocks.push_back({4, 0, 3, 2, 1, "Zhao Yun"});
    huarong_blocks.push_back({5, 2, 0, 2, 1, "Ma Chao"});
    huarong_blocks.push_back({6, 2, 4, 2, 1, "Huang Zhong"});
    huarong_blocks.push_back({7, 3, 0, 1, 1, "Soldier"});
    huarong_blocks.push_back({8, 3, 1, 1, 1, "Soldier"});
    huarong_blocks.push_back({9, 3, 2, 1, 1, "Soldier"});
    huarong_blocks.push_back({10, 3, 3, 1, 1, "Soldier"});
    for (const auto& b : huarong_blocks) {
        for (int r = b.r; r < b.r + b.h; r++)
            for (int c = b.c; c < b.c + b.w; c++)
                huarong_board[r][c] = b.id;
    }
    huarong_running = true;
}
void printHuarong() {
    //cout << "value"<< endl;
    cout << "  +----+----+----+----+" << endl;
    for (int r = 0; r < 4; r++) {
        cout << r << " |";
        for (int c = 0; c < 5; c++) {
            if (huarong_board[r][c] == 0) {
                cout << "    |";
            } else {
                int id = huarong_board[r][c];
                string name = huarong_blocks[id - 1].name;
                cout << setw(4) << name.substr(0, 3) << "|";
            }
        }
        cout << endl << "  +----+----+----+----+" << endl;
    }
}
bool canMoveBlock(int id, int dr, int dc) {
    Block& b = huarong_blocks[id - 1];
    int nr = b.r + dr;
    int nc = b.c + dc;
    if (nr < 0 || nc < 0 || nr + b.h > 4 || nc + b.w > 5) return false;
    for (int r = nr; r < nr + b.h; r++)
        for (int c = nc; c < nc + b.w; c++)
            if (huarong_board[r][c] != 0 && huarong_board[r][c] != id) return false;
    return true;
}
void moveBlock(int id, int dr, int dc) {
    Block& b = huarong_blocks[id - 1];
    for (int r = b.r; r < b.r + b.h; r++)
        for (int c = b.c; c < b.c + b.w; c++)
            huarong_board[r][c] = 0;
    b.r += dr;
    b.c += dc;
    for (int r = b.r; r < b.r + b.h; r++)
        for (int c = b.c; c < b.c + b.w; c++)
            huarong_board[r][c] = id;
}
bool winHuarong() {
    Block& cao = huarong_blocks[0];
    return cao.r == 2 && cao.c == 1;
}
// BSOD
void blueScreen(const string& error_name, const string& error_code, const string& message) {
    cout << "\033[2J\033[1;1H";  // CLS
    cout << endl << endl;
    if(!easterEggs) {
        cout<<coverColor("bg_blue");
        cout<<color("bg_blue")<<color("white");
        cout<< "                FATAL ERROR!		" << endl<<endl;
        //  	cout<<"											"<<endl;
    }
    else {
        cout<< "            BREAKING NEWS!	"<< endl<<endl;
        //	  cout<<"													"<<endl;
    }
    cout << "Error code:									 " << error_name << endl;
    cout << error_code << endl << endl;
    cout << message << endl << endl;
    cout << "Check the codes and restart the system.			" << endl << endl;
    cout<<color("reset")<<endl;
}
bool mine_running = false;
int mine_rows = 9;
int mine_cols = 9;
int mine_count = 10;
vector<vector<int>> mine_board;      // -1=Bomb, 0-8=num
vector<vector<bool>> mine_revealed;  // true=revealed
vector<vector<bool>> mine_flagged;   // true=flagged
bool mine_game_over = false;
bool mine_won = false;
int mine_revealed_count = 0;
int mine_flagged_count = 0;
time_t mine_start_time;
void initMineBoard() {
    mine_board.assign(mine_rows, vector<int>(mine_cols, 0));
    mine_revealed.assign(mine_rows, vector<bool>(mine_cols, false));
    mine_flagged.assign(mine_rows, vector<bool>(mine_cols, false));
    mine_revealed_count = 0;
    mine_flagged_count = 0;
    mine_game_over = false;
    mine_won = false;
    mine_start_time = time(nullptr);
    int placed = 0;
    while (placed < mine_count) {
        int r = rand() % mine_rows;
        int c = rand() % mine_cols;
        if (mine_board[r][c] != -1) {
            mine_board[r][c] = -1;
            placed++;
        }
    }
    for (int r = 0; r < mine_rows; r++) {
        for (int c = 0; c < mine_cols; c++) {
            if (mine_board[r][c] == -1) continue;
            int cnt = 0;
            for (int dr = -1; dr <= 1; dr++) {
                for (int dc = -1; dc <= 1; dc++) {
                    int nr = r + dr, nc = c + dc;
                    if (nr >= 0 && nr < mine_rows && nc >= 0 && nc < mine_cols && mine_board[nr][nc] == -1) {
                        cnt++;
                    }
                }
            }
            mine_board[r][c] = cnt;
        }
    }
}
void expandMineCell(int r, int c) {
    if (r < 0 || r >= mine_rows || c < 0 || c >= mine_cols) return;
    if (mine_revealed[r][c] || mine_flagged[r][c]) return;
    if (mine_board[r][c] == -1) return;
    mine_revealed[r][c] = true;
    mine_revealed_count++;
    if (mine_board[r][c] == 0) {
        for (int dr = -1; dr <= 1; dr++) {
            for (int dc = -1; dc <= 1; dc++) {
                expandMineCell(r + dr, c + dc);
            }
        }
    }
}
void printMineBoard() {
    cout << "   ";
    for (int c = 0; c < mine_cols; c++) {
        cout << " " << c << " ";
    }
    cout << endl;
    for (int r = 0; r < mine_rows; r++) {
        cout << " " << r << " ";
        for (int c = 0; c < mine_cols; c++) {
            if (mine_flagged[r][c] && !mine_revealed[r][c]) {
                cout << " F ";
            } else if (!mine_revealed[r][c] && !mine_game_over) {
                cout << " O ";
            } else if (mine_revealed[r][c]) {
                if (mine_board[r][c] == -1) {
                    cout << " X ";
                } else if (mine_board[r][c] == 0) {
                    cout << " S ";
                } else {
                    cout << " " << mine_board[r][c] << " ";
                }
            } else if (mine_game_over && mine_board[r][c] == -1 && !mine_flagged[r][c]) {
                cout << " X ";
            } else if (mine_game_over && mine_flagged[r][c] && mine_board[r][c] == -1) {
                cout << " C ";
            } else if (mine_game_over && mine_flagged[r][c] && mine_board[r][c] != -1) {
                cout << " W ";
            }
        }
        cout << endl;
    }
}
vector<vector<int>> g2048_board;
int g2048_score = 0;
bool g2048_running = false;
void init2048() {
    g2048_board.assign(4, vector<int>(4, 0));
    g2048_score = 0;
    g2048_running = true;
    // Summon 2 numbers
    for (int i = 0; i < 2; i++) {
        int r, c;
        do {
            r = rand() % 4;
            c = rand() % 4;
        } while (g2048_board[r][c] != 0);
        g2048_board[r][c] = (rand() % 10 == 0) ? 4 : 2;
    }
}
void print2048() {
    cout << "Score: " << g2048_score << endl;
    cout << "+----+----+----+----+" << endl;
    for (int r = 0; r < 4; r++) {
        cout << "|";
        for (int c = 0; c < 4; c++) {
            if (g2048_board[r][c] == 0) {
                cout << "    |";
            } else {
                cout << setw(4) << g2048_board[r][c] << "|";
            }
        }
        cout << endl << "+----+----+----+----+" << endl;
    }
}
bool move2048(char dir) {
    vector<vector<int>> before = g2048_board;
    int score_add = 0;
    if (dir == 'a' || dir == 'A') {
        for (int r = 0; r < 4; r++) {
            vector<int> line;
            for (int c = 0; c < 4; c++) if (g2048_board[r][c]) line.push_back(g2048_board[r][c]);
            vector<int> merged;
            for (size_t i = 0; i < line.size(); i++) {
                if (i + 1 < line.size() && line[i] == line[i + 1]) {
                    merged.push_back(line[i] * 2);
                    score_add += line[i] * 2;
                    i++;
                } else {
                    merged.push_back(line[i]);
                }
            }
            while (merged.size() < 4) merged.push_back(0);
            for (int c = 0; c < 4; c++) g2048_board[r][c] = merged[c];
        }
    }
    else if (dir == 'd' || dir == 'D') {
        for (int r = 0; r < 4; r++) {
            vector<int> line;
            for (int c = 3; c >= 0; c--) if (g2048_board[r][c]) line.push_back(g2048_board[r][c]);
            vector<int> merged;
            for (size_t i = 0; i < line.size(); i++) {
                if (i + 1 < line.size() && line[i] == line[i + 1]) {
                    merged.push_back(line[i] * 2);
                    score_add += line[i] * 2;
                    i++;
                } else {
                    merged.push_back(line[i]);
                }
            }
            while (merged.size() < 4) merged.push_back(0);
            for (int c = 0; c < 4; c++) g2048_board[r][3 - c] = merged[c];
        }
    }
    else if (dir == 'w' || dir == 'W') {
        for (int c = 0; c < 4; c++) {
            vector<int> line;
            for (int r = 0; r < 4; r++) if (g2048_board[r][c]) line.push_back(g2048_board[r][c]);
            vector<int> merged;
            for (size_t i = 0; i < line.size(); i++) {
                if (i + 1 < line.size() && line[i] == line[i + 1]) {
                    merged.push_back(line[i] * 2);
                    score_add += line[i] * 2;
                    i++;
                } else {
                    merged.push_back(line[i]);
                }
            }
            while (merged.size() < 4) merged.push_back(0);
            for (int r = 0; r < 4; r++) g2048_board[r][c] = merged[r];
        }
    }
    else if (dir == 's' || dir == 'S') {
        for (int c = 0; c < 4; c++) {
            vector<int> line;
            for (int r = 3; r >= 0; r--) if (g2048_board[r][c]) line.push_back(g2048_board[r][c]);
            vector<int> merged;
            for (size_t i = 0; i < line.size(); i++) {
                if (i + 1 < line.size() && line[i] == line[i + 1]) {
                    merged.push_back(line[i] * 2);
                    score_add += line[i] * 2;
                    i++;
                } else {
                    merged.push_back(line[i]);
                }
            }
            while (merged.size() < 4) merged.push_back(0);
            for (int r = 0; r < 4; r++) g2048_board[3 - r][c] = merged[r];
        }
    }
    else return false;
    g2048_score += score_add;
    return before != g2048_board;
}
void spawn2048() {
    vector<pair<int,int>> empty;
    for (int r = 0; r < 4; r++)
        for (int c = 0; c < 4; c++)
            if (g2048_board[r][c] == 0) empty.push_back({r, c});
    if (empty.empty()) return;
    auto p = empty[rand() % empty.size()];
    g2048_board[p.first][p.second] = (rand() % 10 == 0) ? 4 : 2;
}
bool canMove2048() {
    for (int r = 0; r < 4; r++)
        for (int c = 0; c < 4; c++) {
            if (g2048_board[r][c] == 0) return true;
            if (c + 1 < 4 && g2048_board[r][c] == g2048_board[r][c+1]) return true;
            if (r + 1 < 4 && g2048_board[r][c] == g2048_board[r+1][c]) return true;
        }
    return false;
}
bool win2048() {
    for (int r = 0; r < 4; r++)
        for (int c = 0; c < 4; c++)
            if (g2048_board[r][c] == 2048) return true;
    return false;
}
void writeFile(const string& filename) {
    ofstream file(filename);
    if (!file) {
        cout << "Error: Cannot write to file '" << filename << "'" << endl;
        return;
    }
    cout << "Enter new content. Type 'END' on a new line to finish:" << endl;
    string line;
    cin.ignore();
    while (getline(cin, line)) {
        if (line == "END") break;
        file << line << endl;
    }
    file.close();
    cout << "File '" << filename << "' updated successfully." << endl;
}
int main() {
	
	#ifdef _WIN32
	enableVT();
	#endif
	
    srand(time(nullptr));
    if(csysShutdown) {
        cout << "CSYS was not shut down properly. You may choose:"<<endl;
        cout<<"A. Start CSYS normally"<<endl<<"B. Start CSYS directly (without resetting state)"<<endl<<"C. Safe shutdown"<<endl;
        cout<<"Enter the corresponding letter to select. Any other input will trigger an automatic safe shutdown."<< endl;
        string not_proper_shutdown;
        getline(cin,not_proper_shutdown);
        if(not_proper_shutdown=="A") {
            csysShutdown=false;  // Defaults to false
            //continue;
            cout << "\033[2J\033[1;1H";
        }
        else if(not_proper_shutdown=="B") {
            //continue;
            cout << "\033[2J\033[1;1H";
        }
        else {
            return 9;
        }
    }
    if(!password_set && reset_token!="") {
    	//#if 0
        /*
        cout<<"FATAL ERROR!"<<endl;
        cout<<"Error code:HAVE_RESET_TOKEN_WITHOUT_PASSWORD"<<endl;
        cout<<"Error code:OS_DATA_TAMPERING"<<endl;
        cout<<"0x00000155"<<endl<<endl;
        cout<<"Check the codes and restart the system."<<endl;
        */
        //#endif
        blueScreen("OS_DATA_TAMPERING", "0x00000155", "Password state inconsistency detected.");
        return 9;
    }
    if(confirmFlashlight) {
    	//#if 0
        /*
        cout<<"FATAL ERROR!"<<endl;
        cout<<"Error code:HAVE_RESET_TOKEN_WITHOUT_PASSWORD"<<endl;
        cout<<"Error code:OS_DATA_TAMPERING"<<endl;
        cout<<"0x00000155"<<endl<<endl;
        cout<<"Check the codes and restart the system."<<endl;
        */
        //#endif
        blueScreen("OS_DATA_TAMPERING", "0x00000155", "Flashlight state inconsistency detected.");
        return 9;
    }
    if(osOperate||jackpot_running||hexTestOutput||exitWhenNoAccess||silentOutput||easterEggs||lapClear||!blockCommandsWhileGamesRunning||jackpot_super||denycon) {
        /*
        cout<<"FATAL ERROR!"<<endl;
        cout<<"Error code:HAVE_RESET_TOKEN_WITHOUT_PASSWORD"<<endl;
        cout<<"Error code:OS_DATA_TAMPERING"<<endl;
        cout<<"0x00000155"<<endl<<endl;
        cout<<"Check the codes and restart the system."<<endl;
        */
        blueScreen("OS_DATA_TAMPERING", "0x00000155", "Operate state inconsistency detected.");
        return 9;
    }
    if(permission<0) {
        blueScreen("SECURITY_INITIALIZATION_FAILED", "0xC000005F", "System permission denied. Insufficient runtime permissions.");
        return 9;
    }
    if(permission>3||(logOffSession&&permission!=0)) {
        blueScreen("KERNEL_SECURITY_CHECK_FAILURE", "0x00000139", "A system kernel error has occurred. Please check your permission system, and carefully verify whether any program is attempting to escalate privileges on CSYS.");
        return 9;
    }
    if(logOffSession) {
        cout<<"CSYS cannot start from the current state."<<endl;
        return 9;
    }
    if(permission<=-9999||permission>=9999||charac_count<0) {
        blueScreen("INVALID_DATA_ACCESS_TRAP", "0x00000004", "Invalid system value.");
        return 9;
    }
    if(limited) {
        blueScreen("SECURITY_INITIALIZATION_FAILED", "0xC000005F", "System permission denied.");
        return 9;
    }
    if(banThisTime) {
        blueScreen("STATUS_ACCESS_DENIED", "0xC0000022", "System permission denied.");
        return 9;
    }
    if(osMemory<1000.0) {
        blueScreen("STATUS_NO_MEMORY", "0xC0000017", "Not enough memory. CSYS\'s data may have been tampered with.");
        return 9;
    }
    if(osMemory>10000000.0) {
        blueScreen("NO_PAGES_AVAILABLE", "0xC000004D", "Out of memory. CSYS\'s data may have been tampered with.");
        return 9;
    }
    if(charac_count>=100) {
        blueScreen("NO_PAGES_AVAILABLE", "0xC000004D", "Out of memory. CSYS\'s data may have been tampered with.");
        return 9;
    }
    if(videoControl) {
        blueScreen("VIDEO_TDR_FAILURE", "0x00000116", "A fatal error occurred while initializing related processes: the related process does not exist.");
        return 9;
    }
    /*
    bool lapClear=false;
    bool fileOpreate=true;
    bool exitWhenNoAccess=false;
    bool limited=false;
    bool hexTestOutput=false;
    bool easterEggs=false;
    bool banThisTime=false;
    bool blockCommandsWhileGamesRunning=true;
    bool singleLineWhenNotes=true;
    bool silentOutput=false;
    bool denycon=false;
    bool osOperate=false;
    double osMemory=0.0;
    bool jackpot_running = false;
    int jackpot_target = 0;
    int jackpot_maxrand = 15;
    unsigned long long jackpot_life = 5;
    unsigned long long jackpot_super_life = 57666;   // Can be changed--if you like.
    bool jackpot_super = false;
    //bool jackpot_super = false;
    int charac_count = 0;
    */
    unsigned long long typedInTimes=0;
    unsigned long long gotTimeCounter=0;
    unsigned long long deletedNoteTimes=0;
    unsigned long long typedLettersNumber=0;
    unsigned long long max_guesses = 7;
    unsigned long long remaining_guesses = 7;
    bool game_active = false;
    int target_number = 0;
    unsigned long long total_games_played = 0;
    unsigned long long total_games_won = 0;
//  bool game_active = false;
    string game_type = "";
//  unsigned long long max_guesses = 7;
//  unsigned long long remaining_guesses = 7;
//  int target_number = 0;
//  unsigned long long total_games_played = 0;
//  unsigned long long total_games_won = 0;
    bool game_running = false;
    bool oobe_done = false;
    cout<<color("cyan");
    cout<<"Please choose a mode."<<endl<<"Type in \"U\" to use unlimited mode,and type in \"L\" to use limited mode."<<endl;
    cout<<color("yellow");
    cout<<"CSYS has the ability to interact directly with system files, so please do not abuse it, or use it for unethical or illegal purposes such as damaging computers or illegally obtaining content from computers. If such situations occur, resulting in leaks, privacy content being read, or computer system content being tampered with, encrypted, deleted, or damaged, CSYS and its developers will not bear any responsibility for such incidents caused by any version of CSYS. Using any version of CSYS constitutes agreement to these terms.If any part of these terms is found unenforceable in your jurisdiction, the remaining parts remain in effect."<<endl;
    cout<<endl<<"To get the free genuine version of CSYS, please visit https://github.com/lkjy-coding/CSYS !"<<endl;
    cout<<endl<<"All content in this program is displayed in English. If needed, please use a translation tool."<<endl;
    cout<<color("reset");
    //cout<<"If you are using Windows device,it\'s recommend to use unlimited mode.If not,it\'s recommend to use limited mode."<<endl;
    string mode;
    //cin >> mode;
    //cin.ignore();
    getline(cin,mode);
//   int permission=0;
    //bool limited=false;
    if(mode=="L"||mode=="l") {
        limited=true;
        permission=2;
    }
    else if(mode=="U"||mode=="u") {
        limited=false;
        permission=3;
    }
    else if(mode=="DisableOOBE") {
        cout<<"OOBE has been disabled. Please enter \"U\" or \"L\" to select a mode."<<endl;
        oobe_done=true;
        string mode_disoobe;
        getline(cin,mode_disoobe);
        if(mode_disoobe=="L"||mode_disoobe=="l") {
            limited=true;
            permission=2;
        }
        else if(mode_disoobe=="U"||mode_disoobe=="u") {
            limited=false;
            permission=3;
        }
        else {
            //cout<<"Unable to get the result.Please check:"<<endl<<"1.Did you type in a wrong letter?"<<endl<<"2.Did you type in extra letters?"<<endl<<"Then restart and try again."<<endl;
            //return 1;
            blueScreen("CRITICAL_PROCESS_DIED", "0x000000EF", "The system cannot complete initialization. Please restart your system.");
            return 9;
        }
    }
    /*   else if(mode=="EnableOOBE"){
    	cout<<"OOBE has been enabled. Please enter \"U\" or \"L\" to select a mode."<<endl;
        oobe_done=false;
           string mode_disoobe;
           getline(cin,mode_disoobe);
           if(mode_disoobe=="L"||mode_disoobe=="l") {
           	limited=true;
         	  permission=2;
    	   }
     	  else if(mode_disoobe=="U"||mode_disoobe=="u") {
    	       limited=false;
    	       permission=3;
        }
           else {
         	  //cout<<"Unable to get the result.Please check:"<<endl<<"1.Did you type in a wrong letter?"<<endl<<"2.Did you type in extra letters?"<<endl<<"Then restart and try again."<<endl;
        	   //return 1;
        	   blueScreen("CRITICAL_PROCESS_DIED", "0x000000EF", "The system cannot complete initialization. Please restart your system.");
        	   return 9;
        }
       }*/
    else if(mode=="FastBoot") {
        limited=false;
        permission=3;
        oobe_done=true;
    }
    /*   unsigned long long typedInTimes=0;
    unsigned long long gotTimeCounter=0;
    unsigned long long deletedNoteTimes=0;
    unsigned long long typedLettersNumber=0;
    unsigned long long max_guesses = 7;
    unsigned long long remaining_guesses = 7;
    bool game_active = false;
    int target_number = 0;
    unsigned long long total_games_played = 0;
    unsigned long long total_games_won = 0;
    //  bool game_active = false;
    string game_type = "";
    //  unsigned long long max_guesses = 7;
    //  unsigned long long remaining_guesses = 7;
    //  int target_number = 0;
    //  unsigned long long total_games_played = 0;
    //  unsigned long long total_games_won = 0;
    bool game_running = false;*/
    else if(mode=="debugStart") {
        cout<<color("bg_yellow")<<color("red");
        cout<<"[WARNING] This function will output the values of almost all CSYS control variables for debugging purposes. It will exit immediately after execution. Enter \"debugStart\" again to confirm; otherwise, it will force exit with a blue screen."<<endl;
        string mode_start_debugStart;
        cout<<color("reset");
        getline(cin,mode_start_debugStart);
        if(mode_start_debugStart=="debugStart") {
            cout<<color("cyan");
            cout << "=== CSYS Data ===" << endl;
            cout << "Commands typed:                 " << typedInTimes << endl;
            cout << "Letters typed:                  " << typedLettersNumber << endl;
            cout << "Time checked:                   " << gotTimeCounter << endl;
            cout << "Notes deleted:                  " << deletedNoteTimes << endl;
            cout << "Mode:                           " << (limited ? "Limited" : "Unlimited") << endl;
            cout << "Permission:                     " << permission << endl;
            cout << "Version:                        9.1.0" << endl;
            cout << "Version information:            Released Version" << endl;
            cout << "License:                        MIT License" << endl;
            cout << "exitWhenNoAccess:               " << (exitWhenNoAccess ? "true" : "false") << endl;
            cout << "fileOpreate:                    " << (fileOpreate ? "true" : "false") << endl;
            cout << "hexTestOutput:                  " << (hexTestOutput ? "true" : "false") << endl;
            cout << "easterEggs:                     " << (easterEggs ? "true" : "false") << endl;
            cout << "blockCommandsWhileGamesRunning: " << (blockCommandsWhileGamesRunning ? "true" : "false") << endl;
            cout << "singleLineWhenNotes:            " << (singleLineWhenNotes ? "true" : "false") << endl;
            cout << "password_set:                   " << (password_set ? "true" : "false") << endl;
            cout << "confirmFlashlight:              " << (confirmFlashlight ? "true" : "false") << endl;
            cout<<color("reset");
            return 5;
        }
        /*unsigned long long typedInTimes=0;
        unsigned long long gotTimeCounter=0;
        unsigned long long deletedNoteTimes=0;
        unsigned long long typedLettersNumber=0;
        unsigned long long max_guesses = 7;
        unsigned long long remaining_guesses = 7;
        bool game_active = false;
        int target_number = 0;
        unsigned long long total_games_played = 0;
        unsigned long long total_games_won = 0;
        //  bool game_active = false;
        string game_type = "";
        //  unsigned long long max_guesses = 7;
        //  unsigned long long remaining_guesses = 7;
        //  int target_number = 0;
        //  unsigned long long total_games_played = 0;
        //  unsigned long long total_games_won = 0;
        bool game_running = false;
        */
        else {
            blueScreen("CRITICAL_PROCESS_DIED", "0x000000EF", "The system cannot complete initialization. Please restart your system.");
            return 9;
        }
    }
//}
    else {
        //cout<<"Unable to get the result.Please check:"<<endl<<"1.Did you type in a wrong letter?"<<endl<<"2.Did you type in extra letters?"<<endl<<"Then restart and try again."<<endl;
        //return 1;
        blueScreen("CRITICAL_PROCESS_DIED", "0x000000EF", "The system cannot complete initialization. Please restart your system.");
        return 9;
    }
//mode=0;    //Set back.
    string note="Nothing here yet.";  //███████████
//  unsigned long long a=0,b=0,ans=0;
//  double resultDivision=0.0;
//  int countWay=0;
    string command="";
    /*unsigned long long typedInTimes=0;
    unsigned long long gotTimeCounter=0;
    unsigned long long deletedNoteTimes=0;
    unsigned long long typedLettersNumber=0;
    unsigned long long max_guesses = 7;
    unsigned long long remaining_guesses = 7;
    bool game_active = false;
    int target_number = 0;
    unsigned long long total_games_played = 0;
    unsigned long long total_games_won = 0;
    //  bool game_active = false;
    string game_type = "";
    //  unsigned long long max_guesses = 7;
    //  unsigned long long remaining_guesses = 7;
    //  int target_number = 0;
    //  unsigned long long total_games_played = 0;
    //  unsigned long long total_games_won = 0;
    bool game_running = false;*/
    chrono::steady_clock::time_point sw_start;
    chrono::steady_clock::time_point sw_lap;
    bool sw_running = false;
    vector<double> lap_times;
    auto program_start = chrono::steady_clock::now();
    cout << "\033[2J\033[1;1H";
// OOBE
// OOBE: place after startup banner, before while(y<0).
//{
// bool oobe_done = false;
    while (!oobe_done) {
        cout << "\033[2J\033[1;1H";
        cout<<color("cyan");
        cout << "    +------------------------------------------+" << endl;
        cout << "    |          Welcome to CSYS 9.1.0           |" << endl;
        cout << "    |               SYSTEM OOBE                |" << endl;
        cout << "    +------------------------------------------+" << endl;
        cout << endl;
        cout << "    A few things before you start." << endl;
        //cout<<color("orange");
        cout<<color("reset");
        cout << endl;
        //cout<<color("orange");
        cout << "    Mode:       " << (limited ? "Limited" : "Unlimited") << endl;
        cout << "    Permission: " << permission << endl;
        cout << "    Password:   " << (password_set ? "set" : "not set") << endl;
        cout << endl;
        cout<<color("green");
        cout << "    [1] What can I type?" << endl;
        cout << "    [2] How do I stay safe?" << endl;
        cout << "    [3] Where is the genuine version?" << endl;
        cout << "    [4] I know all this. Let me in." << endl;
        cout << endl;
        cout<<color("magenta");
        cout << "    Choose [1-4]: ";
        cout<<color("reset");
        string choice;
        getline(cin, choice);
        if (choice == "1") {
            cout << "\033[2J\033[1;1H";
            cout << "    === What you can type ===" << endl << endl;
            cout << "      help / ?     - full command list" << endl;
            cout << "      syshelper    - terms, warnings, info, limits" << endl;
            cout << "      whoami       - your current state" << endl;
            cout << "      stats        - what you've done so far" << endl;
            cout << "      time         - the clock" << endl;
            cout << "      calc         - a calculator" << endl;
            cout << "      dir          - list a directory (permission >= 2)" << endl;
            cout << "      file read    - read a file" << endl;
            cout << "      game         - five games, if you're bored" << endl;
            cout << "      exit         - leave" << endl << endl;
            cout << "	  etc." <<endl<<endl;
            cout << "    Press Enter to go back.";
            getline(cin, choice);
        }
        else if (choice == "2") {
            cout << "\033[2J\033[1;1H";
            cout << "    === How to stay safe ===" << endl << endl;
            cout << "      CSYS touches real files. That is the point," << endl;
            cout << "      and that is the risk." << endl << endl;
            cout << "      denycon          - stop all file operations" << endl;
            cout << "      lockon           - lock the whole system" << endl;
            cout << "      unlock confirm   - unlock it (password if set)" << endl;
            cout << "      password set     - set an unlock password" << endl << endl;
            cout << "      If the console goes dark:" << endl;
            cout << "        settings -> [S] -> N" << endl << endl;
            cout << "      Do not share your password or system data." << endl << endl;
            cout << "    Press Enter to go back.";
            getline(cin, choice);
        }
        else if (choice == "3") {
            cout << "\033[2J\033[1;1H";
            cout << "    === Genuine version ===" << endl << endl;
            cout << "      CSYS is free and open source (MIT)." << endl;
            cout << "      The only genuine source is:" << endl << endl;
            cout << "        https://github.com/lkjy-coding/CSYS" << endl << endl;
            cout << "      If you paid money for this, you were scammed." << endl;
            cout << "      Ask for a refund. Report the seller." << endl << endl;
            cout << "      Modified versions do not get support." << endl << endl;
            cout << "    Press Enter to go back.";
            getline(cin, choice);
        }
        else if (choice == "4" || choice.empty()) {
            oobe_done = true;
        }
    }
    cout << "\033[2J\033[1;1H";
//  cout << "    Alright. The prompt is yours." << endl;
//   cout << endl;
//}
//   cout << "\033[2J\033[1;1H";
    cout<<color("cyan");
    cout<<"You are in ";
//cout<<color("blue");
    if(limited) {
        cout<<color("blue");
        cout<<"Limited mode, some functions are unable to use.";
    }
    else {
        cout<<color("yellow");
        cout<<"Unlimited mode, all functions are able to use.";
    }
    cout<<endl;
    cout<<color("green");
    cout<<"Type in a command to start."<<endl<<"If you need help,type in \"help\" or \"?\"."<<endl;
    cout<<color("bg_yellow")<<color("red");
    cout<<"DO NOT CHANGE THE NUMBERS OF THE PERMISSION LIMITATIONS IN THE CODE TO AVOID ATTACKING."<<endl;
    cout<<color("reset")<<color("green");
    cout<<"If nothing in console,type in \"settings\"->\"S\" or \"s\"->\"N\" or \"n\" to recovery."<<endl<<"Type in \"syshelper\" to get help!"<<endl;
    cout<<color("yellow");
    cout<<"CSYS has the ability to interact directly with system files, so please do not abuse it, or use it for unethical or illegal purposes such as damaging computers or illegally obtaining content from computers. If such situations occur, resulting in leaks, privacy content being read, or computer system content being tampered with, encrypted, deleted, or damaged, CSYS and its developers will not bear any responsibility for such incidents caused by any version of CSYS. Using any version of CSYS constitutes agreement to these terms.If any part of these terms is found unenforceable in your jurisdiction, the remaining parts remain in effect."<<endl<<endl;
    cout<<color("bg_yellow")<<color("red");
    cout<<"DO NOT SHARE YOUR IMPORTANT SYSTEM DATA AND KEY INFORMATION CASUALLY!"<<endl;
    cout<<"DO NOT LOOK FOR,SHOW OR SHARE YOUR PASSWORD THAT IS USING FOR YOUR OWN PC! CSYS DOES NOT HAVE THE ABILITY TO CHECK AND PREVENT OTHER PROGRAMS FROM STEALING OR EXTRACTING CONTENT WITHIN CSYS!"<<endl;
    cout<<color("reset")<<color("yellow");
    cout<<endl<<"This project is open-sourced on GitHub and AC GIT under the MIT License. You can enter \"syshelper\" to get some information."<<endl;
    cout<<endl<<"CSYS and its developers provide services including bug fixes and Q&A for lawful and compliant use of CSYS, but do not guarantee response times. CSYS is not intended for judicial, commercial, or other scenarios requiring high precision, high capability, or high confidentiality. Applying CSYS to such scenarios is outside its designed scope, and CSYS and its developers will not provide any guaranteed service for any issues arising in those scenarios."<<endl;
    cout<<endl<<"CSYS and its developers do not guarantee the confidentiality or security of CSYS and its services. Therefore, CSYS is not suitable for scenarios requiring high security. If CSYS is used in scenarios requiring high security without authorization, resulting in losses or problems, CSYS and its developers will not provide any guaranteed service."<<endl;
    cout<<endl<<"Please read ALL terms by entering \"syshelper\".If you do not view all the terms by entering the command mentioned above, you will be automatically deemed to have known and agreed to all the terms of CSYS."<<endl;
    cout<<endl<<"Warm reminder: Modifying comment text also counts as modifying the code, and promised services will not be provided. CSYS and its developers will also assume no liability for this copy of CSYS!"<<endl;
    cout<<endl<<"All content in this program is displayed in English. If needed, please use a translation tool."<<endl;
    cout<<color("reset");
    int y=-1;
// If you need to ignore special characters, uncomment the next line cin.ignore();, but do not uncomment this line, otherwise an error will occur.
//cin.ignore();
    while(y<0) {
loop_start:
        cout<<endl;
      
        //string userNameBak_LogOff;  // CU0000000003 CU0000000004
        int permissionBak_LogOff;
            
        if(logOffSession) {
            osMemory=1000.0;
            if(!ifLogOffSetBak) {  //CU0000000003
                //userNameBak_LogOff=userName;
                permissionBak_LogOff=permission;
                permission=0;
                ifLogOffSetBak=true;
            }
            //userName="";
            string unlockLogOff;
            bool unlockLogOffBool=false;
            cout << "\033[2J\033[1;1H";
            if(!unlockLogOffBool) {
                getline(cin, unlockLogOff);
                if(unlockLogOff=="unlock") {
                    if (password_set) {
                        cout << "Enter password: ";
                        string input;
                        getline(cin, input);
                        if (input == password) {
                            unlockLogOffBool = true;
                            cout << "Unlocked." << endl;
                            permission=permissionBak_LogOff;
                            //userName=userNameBak_LogOff;  // CU0000000004
                            permissionBak_LogOff=0;
                            //userNameBak_LogOff="";
                            unlockLogOffBool=true; // Prevent the state machine from not refreshing.
                            logOffSession=false;
                            ifLogOffSetBak=false;
                            goto loop_start;
                        } else {
                            if(securityShutdown) {
                                blueScreen("REF_UNKNOWN_LOGON_SESSION", "0x00000047", "User authentication failed.");
                                return 9;
                            }
                            else cout << "Wrong password. Access Denied." << endl;
                        }
                    }
                    else {
                        permission=permissionBak_LogOff;
                        //userName=userNameBak_LogOff;  // CU0000000004
                        permissionBak_LogOff=0;
                        //userNameBak_LogOff="";  // CU0000000004
                        unlockLogOffBool=true; // Prevent the state machine from not refreshing.
                        logOffSession=false;
                        ifLogOffSetBak=false;
                        goto loop_start;
                    }
                }
                else {
                    continue;  //CU0000000002
                }
            }
            else {
                permission=permissionBak_LogOff;
                //userName=userNameBak_LogOff;  // CU0000000004
                permissionBak_LogOff=0;
                //userNameBak_LogOff="";  // CU0000000004
                unlockLogOffBool=true; // Prevent the state machine from not refreshing.
                logOffSession=false;
                ifLogOffSetBak=false;
                goto loop_start;
            }
        }
        if(permission>3) {
            blueScreen("KERNEL_SECURITY_CHECK_FAILURE", "0x00000139", "A system kernel error has occurred. Please check your permission system, and carefully verify whether any program is attempting to escalate privileges on CSYS.");
            return 9;
        }
        if(osMemory>10000000.0) {
            blueScreen("NO_PAGES_AVAILABLE", "0xC000004D", "Out of memory. CSYS\'s data may have been tampered with.");
            return 9;
        }
        if(displayUserName) {
            if(!userName.empty()) {
                cout<<color("cyan")<<userName<<color("yellow")<<'/'<<color("reset");
            }
        }
        cout<<"CSYS:\\> ";
        if(userName=="con"||userName=="bak"||userName=="userName") {
            cout<<color("bg_blue")<<color("white");
            cout<<"Failed to log in to your account. Press Enter to log out."<<endl;
            string userNameRecovery;
            cout<<color("reset");
            getline(cin, userNameRecovery);
            if(userNameRecovery.empty()) {
                blueScreen("REF_UNKNOWN_LOGON_SESSION", "0x00000047", "User authentication failed.");
                return 9;
            }
            else if(userNameRecovery=="Recovery") {
                userName="";
                goto loop_start;
            }
            else {
                logOffSession=true;
                return 0;
            }
        }
        getline(cin,command);
        if (banThisTime) {
            if (command == "unlock confirm") {
                if (password_set) {
                    cout << "Enter password: ";
                    string input;
                    getline(cin, input);
                    if (input == password) {
                        banThisTime = false;
                        cout << "Unlocked." << endl;
                    } else {
                        if(securityShutdown) {
                            blueScreen("REF_UNKNOWN_LOGON_SESSION", "0x00000047", "User authentication failed.");
                            return 9;
                        }
                        else cout << "Wrong password. Access Denied." << endl;
                    }
                } else {
                    banThisTime = false;
                    cout << "Unlocked. (No password set)" << endl;
                }
            } else {
                cout << "System Locked. Access Denied." << endl;
                continue;
            }
        }
        /*
                if(banThisTime) {
                    if(command=="unlock confirm") {
                        banThisTime=false;
                        cout<<"Unlocked."<<endl;
                    }
                    else {
                        cout<<"System Locked. Access Denied."<<endl;
                        continue;
                    }
                }
        */
        streambuf* old_buf = nullptr;
        ofstream nullout;
        if (silentOutput) {
            // The settings command is unblocked.
            if (command.rfind("settings", 0) != 0) {
                old_buf = cout.rdbuf();
#if defined(_WIN32)
                nullout.open("NUL");
#else
                nullout.open("/dev/null");
#endif
                if (nullout) cout.rdbuf(nullout.rdbuf());
            }
        }
        if(blockCommandsWhileGamesRunning) {
            if (game_running) {
                if (command.rfind("game", 0) != 0) {
                    cout << "A game is in progress. Finish or end it before running other commands." << endl;
                    continue;
                }
            }
        }
        if(hexTestOutput) {
            if(permission>0) {
                cout << endl;
                cout << "DEBUG: command length=" << command.length() << ", hex=";
                for (char c : command) cout << hex << (int)c << " ";
                cout << dec << endl;
            }
            else cout<<"No Access on Debug Tools."<<endl;
        }
        cout<<endl;
        auto now = chrono::steady_clock::now();
        for (auto& task : tasks) {
            if (!task.active) continue;
            if (now >= task.next_execute) {
                cout << "[Task " << task.id << "] Executing: " << task.command << endl;
                if (task.interval.count() > 0) {
                    task.next_execute = now + task.interval;
                } else {
                    task.active = false;
                }
            }
        }
        typedInTimes++;
        typedLettersNumber += command.length();
        if (aliases.count(command)) {
            command = aliases[command];
        }
        if (!command.empty()) {
            history.push_back(command);
        }
        if(command.rfind("help", 0)==0||command.rfind("?", 0)==0) {
            cout << R"(
=== CSYS Commands ===
time                     - Show current time    
calc                     - Calculator mode    
note                     - Show current note    
setnote                  - Set/update note    
delnote                  - Delete note    
stats                    - Show usage statistics    
clear/cls                - Clear screen    
exit                     - Exit    
help/?                   - Get help on commands    
file                     - Use and change files by commands,some functions will require Unlimited mode    
 file read               - Use "file read [file name]" to show the content
 file change             - Use "file change [file name]" to change the content,requires Unlimited mode,and might be failed if no access     
dir                      - Use "dir [path]" to show all files and folders under the path    
ver                      - Show the system version
chamod                   - Change the mode you are using
stopwatch                - Stopwatch mode
 stopwatch start         - Start stopwatch
 stopwatch stop          - Stop stopwatch
 stopwatch lap           - Record lap time
 stopwatch reset         - Reset stopwatch
 stopwatch status        - Show stopwatch status
move                     - Move a file,Unlimited mode required
uptime                   - Show CSYS system uptime
copy                     - Copy a file,Unlimited mode required
debug                    - Show the data
settings                 - Show and change settings
:wq                      - Save data and exit,can be controlled
timer                    - Execute a command after N seconds
 repeat                  - Execute a command repeatedly every N seconds
 tasks                   - Show active scheduled tasks
 taskkill                - Kill a scheduled task by ID
format                   - Clear user data
 format confirm          - Use it to confirm your command
 format --keep-settings  - Use it before using "confirm" command when you want to save settings data
sens                     - Show me sentences!
lockon                   - Disable to use the system
unlock confirm           - Enable to use the system again 
game                     - Game system
 game start guess        - Start a number guessing game
 game guess <number>     - Make a guess in the number game
 game hint               - Get a hint for the number game
 game settings           - Adjust max guesses for the number game
 game end                - End current game
 game start mine         - Start a minesweeper game
 mine reveal <r> <c>     - Reveal a cell in minesweeper
 mine flag <r> <c>       - Flag/unflag a cell in minesweeper
syshelper                - Get help of the system
denycon                  - Deny all commands that change,read,delete,move or copy the files
password                 - Manage unlock password (requires permission 3)
 password set            - Set a new password (6-18 digits)
 password clear          - Clear the current password
 password reset          - Reset to a new password
charac 				  - Convert characters to and from ASCII codes (non-ASCII characters may output negative numbers)
memory                   - Show memory usage and drive info
jackpot 				 - Try the original JackPot game! (Not on game command!)
 jackpot super  		 - Wanna SUPER JackPot game? (CHEATING Version!)
 jackpot quit 		   - Quit the JackPot game (OF ANY VERSION!)
altcha				   - Type in the numbers, and show the characters
epoch                    - Show current Unix timestamp (Epoch)
 epoch <number>          - Convert timestamp to readable time
2048                     - Play 2048
 2048 <w/a/s/d>          - Move in direction
 2048 quit               - Quit current 2048 game
huarong                  - Play Huarong Dao
 huarong move <id> <dir> - Move a block in direction
 huarong quit            - Quit current Huarong game
hash                     - Calculate FNV-1a hash of a string or file
 hash <string>           - Hash a string
 hash file <filename>    - Hash a file's content
whoami                   - Show current CSYS user state and switches
infodebug				- When you encounter a bug but the system can still run, run this command to get some hints and help.
test					 - Test functions
flashlight			   - Using a large number of ASCII characters combined with a highlighted screen (manual adjustment required) to achieve an effect similar to a flashlight. There are certain requirements for the operating environment.
bsodtest				 - Test a blue screen—if you want to
usernameset              - Set a user name, generally has no impact on system operation
logoff				   - Log out from this session
radio 				   - (Reserved placeholder command, unavailable for now) Run to listen to the radio broadcast!
Type any command and press Enter.
        )" << endl;
            goto loop_start;
        }
        else if(command=="radio") {
            cout<<color("cyan");
            cout<<"Preparing to receive broadcast signals..."<<endl;
            wait(5);
            cout<<color("yellow");
            cout<<endl<<"Initialization failed. Retrying. This process may take a long time..."<<endl;
            wait(8);
            cout<<color("bg_blue")<<color("white");
            cout<<endl<<"[ERROR] Failed to acquire radio signal: No signal."<<endl;
            cout<<color("reset");
            continue;
        }
        else if(command=="usernameset") {
            cout<<color("cyan")<<"Enter your user name:"<<color("reset");
            string userNameBak;
            if(!userName.empty()) userNameBak=userName;
            getline(cin,userName);
            if(userName.length()>256) {
                cout<<endl;
                //userName="";
                userName=userNameBak;
                userNameBak="";
                cout<<color("red");
                cout<<"[ERROR] The username is too long. Please re-enter this command to set a new username."<<endl;
                cout<<color("reset");
                continue;
            }
            else {
                cout<<endl;
                cout<<color("bright_blue");
                cout<<"Username set successfully!"<<endl;
                cout<<color("reset");
                continue;
            }
        }
        else if(command=="logoff") {
            logOffSession=true;
            continue;
        }
        else if(command=="rm rf") {
            cout<<"Holy bro,wanna a try???It will cause something QUITE QUITE SERIOUS!!!And STOP!"<<endl;
            continue;
        }
        else if(command=="rm -rf") {
            cout<<"Holy bro,still wanna a try???To be honest,it will cause something QUITE QUITE SERIOUS!!!And then STOP IMMEDIATELY!!!"<<endl;
            continue;
        }
        
        else if(command=="enre"){
        	csysShutdown=false;
        	logOffSession=false;
        	userName="";
			goto loop_start;
		}
        else if(command=="test") {
            cout<<"Ah, oh, sorry, this feature is only available in test versions."<<endl;
            continue;
        }
        else if(command=="bsodtest") {
            if(permission>1) {
                cout<<"Are you sure you want to perform the relevant test? This may cause all unsaved work that has passed through CSYS to be lost directly and (possibly) unrecoverable! Enter this command again to confirm."<<endl;
                string confirmmm;
                cin>>confirmmm;
                if(confirmmm=="bsodtest") {
                    blueScreen("MANUALLY_INITIATED_CRASH", "0x000000E2", "Be calm, it's only a test--although you still need to restart :D");
                    return 9;
                }
                else {
                    cout<<"Operation cancelled."<<endl;
                    continue;
                }
            }
            else {
                cout<<"No Access."<<endl;
                continue;
            }
        }
        else if (command == "huarong") {
            if (permission < 2) {
                cout << "No Access." << endl;
                continue;
                //goto loop_start;
            }
            if (huarong_running) {
                cout << "A Huarong game is already running. Use 'huarong quit' to stop it." << endl;
                continue;
            }
            initHuarong();
            cout << "Huarong started! Use 'huarong move <id> <w/a/s/d>' to move a block, 'huarong quit' to exit." << endl;
            cout << color("yellow")<<"Cao Cao=1, Guan Yu=2, Zhang Fei=3, Zhao Yun=4, Ma Chao=5, Huang Zhong=6, Soldier=7-10."<<color("bg_yellow")<<color("red")<<"Any other input intended to manipulate the Klotski board (Huarongdao) will trigger a stoi error. "<<color("bg_white")<<"This error may be fixed in a future release, and reports regarding this issue will not be accepted."<<color("reset")<<endl;  //CU0000000001
            printHuarong();
            continue;
        }
        else if (command.rfind("huarong ", 0) == 0) {
            if (!huarong_running) {
                cout << "No Huarong game is running. Use 'huarong' to start." << endl;
                continue;
            }
            string arg = command.substr(8);
            size_t start = arg.find_first_not_of(" \t");
            if (start != string::npos) arg = arg.substr(start);
            if (arg == "quit") {
                cout << "Huarong game ended." << endl;
                huarong_running = false;
                continue;
            }
            if (arg.rfind("move ", 0) == 0) {
                string rest = arg.substr(5);
                size_t sp = rest.find(' ');
                if (sp == string::npos) {
                    cout << "Usage: huarong move <id> <w/a/s/d>" << endl;
                    continue;
                }
                int id = stoi(rest.substr(0, sp));
                char dir = rest[sp + 1];
                if (id < 1 || id > 10) {
                    cout << "Invalid block id." << endl;
                    continue;
                }
                int dr = 0, dc = 0;
                if (dir == 'w' || dir == 'W') dr = -1;
                else if (dir == 's' || dir == 'S') dr = 1;
                else if (dir == 'a' || dir == 'A') dc = -1;
                else if (dir == 'd' || dir == 'D') dc = 1;
                else {
                    cout << "Invalid direction." << endl;
                    continue;
                }
                if (canMoveBlock(id, dr, dc)) {
                    moveBlock(id, dr, dc);
                    printHuarong();
                    if (winHuarong()) {
                        cout << "You win! Cao Cao has reached the exit." << endl;
                        huarong_running = false;
                    }
                } else {
                    cout << "Cannot move in that direction." << endl;
                }
                continue;
            }
            cout << "Invalid command. Use 'huarong move <id> <w/a/s/d>' or 'huarong quit'." << endl;
            continue;
        }
        else if (command.rfind("hash ", 0) == 0) {
            if (permission < 1) {
                cout << "No Access." << endl;
                continue;
            }
            string arg = command.substr(5);
            size_t start = arg.find_first_not_of(" \t");
            if (start == string::npos) {
                cout << "Usage: hash <string> | hash file <filename>" << endl;
                continue;
            }
            arg = arg.substr(start);
#if 0
            if(arg.rfind("\0", 0) == 0) {
                blueScreen("CRITICAL_OBJECT_TERMINATION", "0x000000F4", "Process ended by accident.");
                return 9;
            }
#endif
            if (arg.rfind("file ", 0) == 0) {
                string filename = arg.substr(5);
                size_t fstart = filename.find_first_not_of(" \t");
                if (fstart == string::npos) {
                    cout << "Error: No filename specified." << endl;
                    continue;
                }
                filename = filename.substr(fstart);
                ifstream file(filename);
                if (!file) {
                    cout << "Error: Cannot open file '" << filename << "'" << endl;
                    continue;
                }
                string line, content;
                while (getline(file, line)) {
                    content += line;
                }
                file.close();
                cout << "FNV-1a: 0x" << hex << fnv1a(content) << dec << endl;
            }
            else {
                cout << "FNV-1a: 0x" << hex << fnv1a(arg) << dec << endl;
            }
            continue;
        }
        else if (command == "memory") {
            if (permission < 2) {
                cout << "No Access." << endl;
                continue;
            }
            showMemory();
            goto loop_start;
        }
        else if (command == "infodebug") {
            if(permission < 0) {
                cout << "No Access." << endl;
                continue;
            }
            cout << R"(
=== INFODEBUG ===
I'm glad to see that your system is still running normally despite encountering a bug—of course, encountering bugs is not always a good thing.
That said, since that's the case, let's follow the guide first.
First, run the debug command to obtain detailed system status.
You no longer need to run ver and stats, because the content of these commands is already covered by debug.
At the same time, commands such as ver and stats have no permission restrictions, but debug requires a permission level of at least 2. Therefore, if a mistaken operation makes it impossible to run debug, since the current version does not provide manual privilege escalation, please record the symptoms of the problem, or copy all the text in this run box—Ctrl+A and then Ctrl+C. Or, enable file operations and run :wq.
You can submit GitHub Issues, or report the problem to the developers through other lawful and public channels.
        )" << endl;
            continue;
        }
        else if (command == "jackpot") {
            if (permission < 2) {
                cout << "No Access." << endl;
                continue;
            }
            if (jackpot_running) {
                cout << "A JackPot game is already running. Use 'jackpot quit' to stop it." << endl;
                continue;
            }
            cout << "** JackPot game **" << endl;
            cout << "The goal of this game is to guess a number." << endl;
            cout << "JackPot will tell you if the number is too big or too" << endl;
            cout << "small compared to the secret number to find." << endl << endl;
            cout << "Select difficulty mode:" << endl;
            cout << "1 : Easy (0-15)" << endl;
            cout << "2 : Medium (0-30)" << endl;
            cout << "3 : Difficult (0-50)" << endl;
            cout << "or type another key to quit" << endl;
            string choice;
            getline(cin, choice);
            if (choice == "1") jackpot_maxrand = 15;
            else if (choice == "2") jackpot_maxrand = 30;
            else if (choice == "3") jackpot_maxrand = 50;
            else {
                cout << "JackPot cancelled." << endl;
                continue;
            }
            jackpot_target = rand() % jackpot_maxrand + 1;
            jackpot_life = 5;
            jackpot_running = true;
            cout << "Type 'jackpot guess <number>' to guess, 'jackpot quit' to exit." << endl;
            continue;
        }
        else if (command.rfind("jackpot guess ", 0) == 0) {
            if (!jackpot_running) {
                cout << "No JackPot game is running. Use 'jackpot' or 'jackpot super' to start." << endl;
                continue;
            }
            string num_str = command.substr(14);
            try {
                int guess = stoi(num_str);
                if (guess < 0 || guess > jackpot_maxrand) {
                    cout << "Error: number not between 0 and " << jackpot_maxrand << endl;
                    continue;
                }
                if (guess == jackpot_target) {
                    cout << "YOU WIN! The number was " << jackpot_target << "!" << endl;
                    jackpot_running = false;
                    jackpot_super = false;
                } else if (guess > jackpot_target) {
                    cout << "Too BIG" << endl;
                    if (jackpot_super) {
                        jackpot_super_life--;
                        cout << "Lives remaining: " << jackpot_super_life << endl;
                        if (jackpot_super_life == 0) {
                            cout << "Out of lives. The number was " << jackpot_target << "." << endl;
                            jackpot_running = false;
                            jackpot_super = false;
                        }
                    } else {
                        jackpot_life--;
                        cout << "Lives remaining: " << jackpot_life << endl;
                        if (jackpot_life == 0) {
                            cout << "You lose!" << endl;
                            jackpot_running = false;
                        }
                    }
                } else {
                    cout << "Too SMALL" << endl;
                    if (jackpot_super) {
                        jackpot_super_life--;
                        cout << "Lives remaining: " << jackpot_super_life << endl;
                        if (jackpot_super_life == 0) {
                            cout << "Out of lives. The number was " << jackpot_target << "." << endl;
                            jackpot_running = false;
                            jackpot_super = false;
                        }
                    } else {
                        jackpot_life--;
                        cout << "Lives remaining: " << jackpot_life << endl;
                        if (jackpot_life == 0) {
                            cout << "You lose!" << endl;
                            jackpot_running = false;
                        }
                    }
                }
            } catch (...) {
                cout << "Invalid guess. Use 'jackpot guess <number>'." << endl;
            }
            continue;
        }
        else if (command == "jackpot super") {
            if (permission < 2) {
                cout << "No Access." << endl;
                continue;
            }
            if (jackpot_running) {
                cout << "A JackPot game is already running. Use 'jackpot quit' to stop it." << endl;
                continue;
            }
            cout << "** JackPot SUPER game (CHEATING Version) **" << endl;
            cout << "The goal of this game is to guess a number." << endl;
            cout << "JackPot will tell you if the number is too big or too" << endl;
            cout << "small compared to the secret number to find." << endl << endl;
            cout << "Select difficulty mode:" << endl;
            cout << "1 : Easy (0-15)" << endl;
            cout << "2 : Medium (0-30)" << endl;
            cout << "3 : Difficult (0-50)" << endl;
            cout << "4 : THE MOST DIFFICULT (0-60000)" << endl;
            cout << "5 : MUCH MORE DIFFICULT (0-100000)" << endl;
            cout << "or type another key to quit" << endl;
            string choice;
            getline(cin, choice);
            if (choice == "1") jackpot_maxrand = 15;
            else if (choice == "2") jackpot_maxrand = 30;
            else if (choice == "3") jackpot_maxrand = 50;
            else if (choice == "4") jackpot_maxrand = 60000;
            else if (choice == "5") jackpot_maxrand = 100000;
            else {
                cout << "JackPot cancelled." << endl;
                continue;
            }
            jackpot_target = rand() % jackpot_maxrand + 1;
            jackpot_super_life = 57666;
            jackpot_running = true;
            jackpot_super = true;
            cout << "I'm thinking of a number between 0 and " << jackpot_maxrand << "." << endl;
            cout << "Type 'jackpot guess <number>' to guess, 'jackpot quit' to exit." << endl;
            cout << "SUPER mode is ON. Lives: " << jackpot_super_life << endl;
            continue;
        }
        else if (command == "jackpot quit") {
            if (!jackpot_running) {
                cout << "No JackPot game is running." << endl;
                continue;
            }
            cout << "JackPot game ended." << endl;
            if (jackpot_super) {
                cout << "The number was " << jackpot_target << "." << endl;
            }
            jackpot_running = false;
            jackpot_super = false;
            continue;
        }
        else if (command == "2048") {
            if (permission < 2) {
                cout << "No Access." << endl;
                continue;
            }
            if (g2048_running) {
                cout << "A 2048 game is already running. Use '2048 quit' to stop it." << endl;
                continue;
            }
            init2048();
            cout << "2048 started! Use '2048 w/a/s/d' to move, '2048 quit' to exit." << endl;
            print2048();
            continue;
        }
        else if (command.rfind("2048 ", 0) == 0) {
            if (!g2048_running) {
                cout << "No 2048 game is running. Use '2048' to start." << endl;
                continue;
            }
            string arg = command.substr(5);
            size_t start = arg.find_first_not_of(" \t");
            if (start != string::npos) arg = arg.substr(start);
            if (arg == "quit") {
                cout << "2048 game ended. Final score: " << g2048_score << endl;
                g2048_running = false;
                continue;
            }
            if (arg.length() != 1 || (arg[0] != 'w' && arg[0] != 'a' && arg[0] != 's' && arg[0] != 'd' &&
                                      arg[0] != 'W' && arg[0] != 'A' && arg[0] != 'S' && arg[0] != 'D')) {
                cout << "Invalid move. Use '2048 w/a/s/d' or '2048 quit'." << endl;
                continue;
            }
            bool moved = move2048(arg[0]);
            if (moved) {
                spawn2048();
                print2048();
                if (win2048()) {
                    cout << "You reached 2048! You win!" << endl;
                    g2048_running = false;
                } else if (!canMove2048()) {
                    cout << "No more moves. Game over. Final score: " << g2048_score << endl;
                    g2048_running = false;
                }
            } else {
                cout << "No movement possible in that direction." << endl;
            }
            continue;
        }
        else if (command == "epoch" || command.rfind("epoch ", 0) == 0) {
            if (permission < 1) {
                cout << "No Access." << endl;
                continue;
            }
            string rest = command.length() > 6 ? command.substr(6) : "";
            size_t start = rest.find_first_not_of(" \t");
            if (start != string::npos) rest = rest.substr(start);
            else rest = "";
            if (rest.empty() || rest == "now") {
                auto now = chrono::system_clock::now();
                time_t t = chrono::system_clock::to_time_t(now);
                cout << "Epoch: " << t << endl;
            }
            else {
                try {
                    long long ts = stoll(rest);
                    time_t t = (time_t)ts;
                    tm* local = localtime(&t);
                    char buffer[100];
                    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", local);
                    cout << "Epoch " << ts << " = " << buffer << endl;
                } catch (...) {
                    cout << "Invalid input. Use 'epoch', 'epoch now', or 'epoch <number>'." << endl;
                }
            }
            continue;
        }
        else if (command.rfind("altcha ", 0) == 0) {
            string num_str = command.substr(7);
            try {
                int code = stoi(num_str);
                if (code < 0 || code > 255) {
                    cout << "Error: Alt code must be 0-255." << endl;
                } else {
                    cout << "Character: " << (char)code << endl;
                }
            } catch (...) {
                cout << "Invalid input. Use 'altcha <number>'." << endl;
            }
            goto loop_start;
        }
        else if (command == "charac") {
            if (charac_count >= 100) {
                cout << "Character conversion limit reached (100). Counter reset." << endl;
                charac_count = 0;
                continue;
            }
            cout << "Type 'cta' for char->ASCII, 'atc' for ASCII->char: ";
            string typein;
            getline(cin, typein);
            if (typein == "cta") {
                cout << "Enter a character: ";
                char c;
                if (!(cin.get(c))) {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    cout << "Invalid input." << endl;
                    continue;
                }
                cin.ignore(10000, '\n');
                cout << "ASCII code: " << (int)c << endl;
                charac_count++;
            }
            else if (typein == "atc") {
                cout << "Enter an ASCII code (0-255): ";
                int n;
                if (!(cin >> n)) {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    cout << "Invalid input. Please enter a number." << endl;
                    continue;
                }
                cin.ignore(10000, '\n');
                if (n < 0 || n > 255) {
                    cout << "Error: ASCII code must be 0-255." << endl;
                    continue;
                }
                cout << "Character: " << (char)n << endl;
                charac_count++;
            }
            else {
                cout << "Unknown option. Use 'charac' again and type 'cta' or 'atc'." << endl;
            }
            continue;
        }
#if 0
        /*        else if(command=="charac")
                {
                    cout<<"Please select an option: if you want to convert characters to ASCII codes, please type in \"cta\", else, type in \"atc\" to convert characters from ASCII codes."<<endl;
                    string typein="";
                    cin >> typein;
        //            cout<<"Type in the content..."<<endl<<endl;
                    if(typein=="cta") {
        //#include<bits/stdc++.h>
        //using namespace std;
        //int main(){
        //    int y=-1;
                        int cnt=0;
        //                cout<<"Type in the content..."<<endl<<endl;
        //    while(y<0){
                        int n;
                        char nn;
                        //  int maxn=0;
                        //  char maxnn=0;
                        cout<<"Type in the content..."<<endl<<endl;
                        cin>>nn;
                        n=nn;
                        //  if(n>maxn) maxn=n;
                        //  else continue;
                        //  if(nn>maxnn) maxnn=nn;
                        //  else continue;
                        if(cnt>=100) {
                            //break;
                            //goto loop_start;
                            continue;
                            cnt=0;
                        }
                        else {
                            cnt++;
                            cout<<n<<endl;
                        }
                        //  cout<<"The max number is "<<maxn<<",and it is also \" "<<maxnn<<" \"."<<endl;
        //   }
                                      cout<<"---------------------------------"<<endl;
                                       cout<<"==========RUNNING STOPED=========="<<endl;
                                       cout<<"Error code:1"<<endl;
                                       cout<<"Error message:"<<endl;
                                       cout<<"With the safe of the system,we stopped running."<<endl;*/
        // return 0;
        //break;
        //goto loop_start;
        /*       continue;
           }
           else if(typein=="atc") {
               int n;
               char nn;
               int cnt=0;
               //  int maxn=0;
               //  char maxnn=0;
        //       color(10);
               cout<<"Type in the content..."<<endl<<endl;
               cin>>n;
               nn=n;
               //  if(n>maxn) maxn=n;
               //  else continue;
               //  if(nn>maxnn) maxnn=nn;
               //  else continue;
               if(cnt>=100) {
                   //break;
                   //goto loop_start;
                   continue;
                   cnt=0;
               }
               else {
                   cnt++;
        //           color(7);
                   cout<<nn<<endl;
               }
               //  cout<<"The max number is "<<maxn<<",and it is also \" "<<maxnn<<" \"."<<endl;
        //   }
        //   color(4);
                          cout<<"---------------------------------"<<endl;
                           cout<<"==========RUNNING STOPED=========="<<endl;
                           cout<<"Error code:1"<<endl;
                           cout<<"Error message:"<<endl;
                           cout<<"With the safe of the system,we stopped running."<<endl;*/
//    color(7);
        // return 0;
        //break;
        //goto loop_start;
        /*       continue;
           }*/
        /*   else cout<<"Oh, no, type in the command \"charac\" again and type in a correct command."<<endl;*/
// https://www.acwing.com/blog/content/76470/
//}
// https://www.acwing.com/blog/content/76259/
// Yep,MY code.(me--THE lkjy!!!)
        /*}
        */
#endif
        else if (command.rfind("timer ", 0) == 0) {
            string rest = command.substr(6);
            size_t sep = rest.find(' ');
            if (sep == string::npos) {
                cout << "Usage: timer [seconds] [command]" << endl;
                continue;
            }
            int seconds = stoi(rest.substr(0, sep));
            string cmd = rest.substr(sep + 1);
            ScheduledTask task;
            task.id = next_task_id++;
            task.command = cmd;
            task.interval = chrono::seconds(0);
            task.next_execute = chrono::steady_clock::now() + chrono::seconds(seconds);
            task.active = true;
            tasks.push_back(task);
            cout << "Task " << task.id << " scheduled in " << seconds << " seconds." << endl;
        }
        if (command.rfind("repeat ", 0) == 0) {
            if(permission>=1) {
                string rest = command.substr(7);
                size_t sep = rest.find(' ');
                if (sep == string::npos) {
                    cout << "Usage: repeat [seconds] [command]" << endl;
                    continue;
                }
                int seconds = stoi(rest.substr(0, sep));
                string cmd = rest.substr(sep + 1);
                if (seconds <= 0) {
                    cout << "Error: seconds must be positive." << endl;
                    continue;
                }
                ScheduledTask task;
                task.id = next_task_id++;
                task.command = cmd;
                task.interval = chrono::seconds(seconds);
                task.next_execute = chrono::steady_clock::now() + chrono::seconds(seconds);
                task.active = true;
                tasks.push_back(task);
                cout << "Task " << task.id << " will repeat every " << seconds << " seconds." << endl;
            }
            else cout<<"No Access."<<endl;
        }
        else if (command == "tasks") {
            if(permission>=2) {
                if (tasks.empty()) {
                    cout << "No active tasks." << endl;
                } else {
                    cout << "=== Active Tasks ===" << endl;
                    for (const auto& task : tasks) {
                        if (!task.active) continue;
                        cout << "[" << task.id << "] ";
                        if (task.interval.count() > 0) {
                            cout << "Repeat every " << task.interval.count() << "s";
                        } else {
                            cout << "One-time";
                        }
                        cout << " | Command: " << task.command << endl;
                    }
                }
            }
            else cout<<"No Access."<<endl;
        }
        //bool confirmFlashlight=false;
        else if(command=="flashlight") {
            if(permission<1) {
                cout<<"No Access."<<endl;
                continue;
            }
            else {
                //bool confirmFlashlight=false;
                if(!confirmFlashlight) {
                    cout<<color("yellow");
                    cout<<"This feature will output a large number of Unicode characters at once. Please ensure that your system has sufficient runtime memory and that the font library supports this Unicode character. You can preview it here: \"█\". If displayed correctly, it will appear as a solid square occupying the size of a normal character."<<endl;
                    cout<<"This feature only has the line buffering provided by cout, so staring directly at it may cause damage to eyesight, photosensitive epilepsy, or other consequences. Please take certain protective measures for your eyes and vision before entering the confirmation command."<<endl;
                    cout<<"In addition, this feature is only intended for devices and systems that do not support a flashlight or cannot use one due to factors such as low battery. If your device or system can use a flashlight normally, it is best to use the built-in flashlight of your device or system."<<endl;
                    cout<<"To ensure the proper functioning of this feature, please make sure that your runtime window has a dark background and that the displayed character color is a relatively bright light color, and set the device brightness as high as possible. This operation will consume battery power more quickly, so do not use it unless necessary. At the same time, please protect your eyesight and avoid staring directly at the screen or runtime window during operation. The developer shall be exempt from all liability to the extent permitted by law for losses caused by user inattention or failure to take protective measures."<<endl;
                    cout<<"Finally, please enter this command again to confirm execution. After that, CSYS will run the flashlight feature."<<endl;
                    confirmFlashlight=true;
                    cout<<color("reset");
                    continue;
                }
                else {
                    int ii;
                    cout<<color("yellow");
                    cout<<"Display varies across environments. Please select a mode: 1. Output normal U+2588 character 2. (Recommended) Output hash signs. Any other input defaults to hash signs."<<endl;
                    cout<<color("reset");
                    string ans_flashlight_confirm_already;
                    getline(cin,ans_flashlight_confirm_already);
					for(ii=0; ii<=3000; ii++) {
                        cout<<color("bg_black")<<color("white");
                        if(ans_flashlight_confirm_already=="1"){
							cout<<"█████";
							//wait(0.001);
						}
						else{
							cout<<"##########";  // CU0000000009
						}
                    }
                    cout<<endl;
                    confirmFlashlight=false;
                    cout<<color("reset");
                    continue;
                }
            }
        }
        else if(command=="syshelper") {
            cout<<"Here are some information and warnings of the system."<<endl;
            cout << R"(
=====TERMS=====
CSYS has the ability to interact directly with system files, so please do not abuse it, or use it for unethical or illegal purposes such as damaging computers or illegally obtaining content from computers. If such situations occur, resulting in leaks, privacy content being read, or computer system content being tampered with, encrypted, deleted, or damaged, CSYS and its developers will not bear any responsibility for such incidents caused by any version of CSYS. Using any version of CSYS constitutes agreement to these terms.If any part of these terms is found unenforceable in your jurisdiction, the remaining parts remain in effect.
CSYS and its developers do not guarantee the confidentiality or security of CSYS and its services. Therefore, CSYS is not suitable for scenarios requiring high security. If CSYS is used in scenarios requiring high security without authorization, resulting in losses or problems, CSYS and its developers will not provide any guaranteed service.
CSYS and its developers provide services including bug fixes and Q&A for lawful and compliant use of CSYS, but do not guarantee response times. CSYS is not intended for judicial, commercial, or other scenarios requiring high precision, high capability, or high confidentiality. Applying CSYS to such scenarios is outside its designed scope, and CSYS and its developers will not provide any guaranteed service for any issues arising in those scenarios.
If you do not view all the terms by entering the command mentioned above(while starting), you will be automatically deemed to have known and agreed to all the terms of CSYS.
CSYS must NOT be applied in the medical or healthcare field! This is extremely dangerous and could very likely lead to serious medical accidents! In such cases, CSYS and its developers will bear no responsibility whatsoever!
Any content entered by users in any version of CSYS, including but not limited to commands, notes, etc., represents the user's own position and views and has nothing to do with CSYS or its developers.
CSYS does NOT encourage or advocate users to violate local laws and regulations. CSYS and its developers bear no responsibility for any (potentially) illegal or criminal acts committed by users directly or indirectly with the aid of CSYS!
CSYS must NOT be applied in military or scientific fields, because CSYS does not have professional computing or graphical interaction capabilities!
CSYS and its developers reserve the right to revise, add, delete, interpret, and provide final interpretation of the terms and content of CSYS and its services. When a new version of the terms and content is published, the latest version shall automatically apply.
Due to technical limitations, released versions of CSYS will NOT automatically synchronize with the latest terms.
When requesting the promised services from CSYS and its developers, please ensure that you have not modified the code. If problems arise due to user modifications to the code, CSYS and its developers will not provide any promised services.
CSYS is not a registered trademark and does not generate any profit, but the right to pursue profit in the future is not waived.
CSYS and its developers enjoy copyright and intellectual property rights over CSYS and its works, code, and services in accordance with the law (the laws of the People's Republic of China). Anyone may copy, download, and use CSYS and its works, code, and services in a lawful and compliant manner (in compliance with relevant legal provisions and the MIT License), and may customize and modify them. However, any customized or modified version of CSYS and its works, code, or services that has not been reverted to the version publicly released by the CSYS developers shall not enjoy the services promised by CSYS and its developers.
If you need to use <bits/stdc++.h>?as a valid header file within CSYS, you must clearly understand that after making this modification, this copy of CSYS will no longer be supported by CSYS and its developers, and you will not be eligible for all services mentioned below. In addition, if you make the modification, please disable, comment out or delete other header files to avoid slowing down the runtime. Note that ?<bits/stdc++.h>? is not part of the official C++ standard library and does not cover everything, so missing header errors may still occur after using it.
Warm reminder: Modifying comment text also counts as modifying the code, and promised services will not be provided. CSYS and its developers will also assume no liability for this copy of CSYS!
=====WARNINGS=====
DO NOT CHANGE THE NUMBERS OF THE PERMISSION LIMITATIONS IN THE CODE TO AVOID ATTACKING.
DO NOT GIVE ANY UNTRUSTWORTHY FUNCTIONS THE PERMISSION LEVEL HIGHER THAN 1.
DO NOT CHANGE WHERE THE loop_start IS!
CSYS DOES NOT HAVE THE ABILITY TO CHECK AND PREVENT OTHER PROGRAMS FROM STEALING OR EXTRACTING CONTENT WITHIN CSYS!
=====INFORMATION=====
If your code appears messy in formatting, it may be the platform's fault; please go to GitHub to get the properly indented version.
The GitHub Repository:  https://github.com/lkjy-coding/CSYS/
The AC Git Repository: https://git.acwing.com/lkjy/csys
If the first line of your code—the line that says O2—causes a compilation error, just comment it out. —However, if you are seeing this INFORMATION, it can only mean one of two things: 1. You successfully started it, and it seems useless now. 2. Someone else started it and saw it, or you looked through the code and saw it.
Use the command "denycon" to disable file operating!
Use the command "password set" to set a password for unlocking the system!
To get the free genuine version of CSYS, please visit https://github.com/lkjy-coding/CSYS !
If you have paid money to purchase these codes and related files (such as EXE, etc.), you may be a victim of fraud. Please immediately request a refund from the seller and, as far as possible, report it to the platform and the CSYS developers. Please prioritize reporting to the platform; the CSYS developers do not guarantee whether they will handle user reports regarding commercial use of these codes and related files.
CSYS CODE OR FILES DISTRIBUTED OR SOLD BY OTHERS DOES NOT ENJOY THE SERVICES PROMISED BY CSYS AND ITS DEVELOPERS.
=====LIMITATIONS=====
CSYS cannot process images, audio, video, or other such content due to technical limitations.
You cannot use CSYS for code writing, compilation, execution, or similar operations.
You cannot use CSYS for code correction or debugging.
CSYS does not have graphical interaction, malicious information review, internet search, or AI interaction capabilities.
You cannot use CSYS to download files.
You cannot use CSYS to view some files.
Due to technical force majeure, CSYS cannot run on C++ compilers lower than MSVC VS 2017 15.7+/GCC 9+/Clang 7+/C++17, and cannot run directly on other compilers that do not support compilation or execution.
=====Table of Contents=====
1.TERMS
2.WARNINGS
3.INFORMATION
4.LIMITATIONS
SUGGESTED to read them ALL.
)" << endl;
        }
        else if (command.rfind("game", 0) == 0) {
            if(permission>=2) {
                string rest = command.substr(4);
                size_t start = rest.find_first_not_of(" \t");
                if (start != string::npos) rest = rest.substr(start);
                if (rest == "start guess") {
                    if (game_running) {
                        cout<<color("yellow") << "A game is already running. Use 'game end' to stop it."<<color("reset") << endl;
                        continue;
                    }
                    target_number = rand() % 100 + 1;
                    remaining_guesses = max_guesses;
                    game_type = "guess";
                    game_running = true;
                    total_games_played++;
                    cout<<color("cyan");
                    cout << "I'm thinking of a number between 1 and 100." << endl;
                    cout << "You have " << max_guesses << " guesses. Use 'game guess <number>' to guess." << endl;
                    cout << "Use 'game hint' for a hint, or 'game end' to quit." << endl;
                    cout<<color("reset");
                    continue;
                }
                if (!game_running) {
                    if (rest == "end") {
                        cout<<color("yellow") << "No game is currently running."<<color("reset") << endl;
                    } else {
                        cout<<color("yellow") << "No game is running. Use 'game start guess' to start." <<color("reset")<< endl;
                    }
                    continue;
                }
                // Only able to run while the game running.
                if (rest == "end") {
                    cout << "Game ended. The number was " << target_number << "." << endl;
                    game_running = false;
                    game_type = "";
                    continue;
                }
                if (rest == "hint") {
                    int low = max(1, target_number - 15);
                    int high = min(100, target_number + 15);
                    cout << "Remaining guesses: " << remaining_guesses << endl;
                    cout << "The number is between " << low << " and " << high << "." << endl;
                    continue;
                }
                if (rest == "settings") {
                    cout << "Current max guesses: " << max_guesses << endl;
                    cout << "Enter new max guesses (1-30, or 0 to cancel): ";
                    string input;
                    getline(cin, input);
                    try {
                        unsigned long long new_val = stoull(input);
                        if (new_val == 0) {
                            cout << "Settings unchanged." << endl;
                        } else if (new_val >= 1 && new_val <= 30) {
                            max_guesses = new_val;
                            cout << "Max guesses set to " << max_guesses << "." << endl;
                        } else {
                            cout << "Please enter a number between 1 and 30." << endl;
                        }
                    } catch (...) {
                        cout << "Invalid input. Please enter a number." << endl;
                    }
                    continue;
                }
                if (rest.rfind("guess ", 0) == 0) {
                    string num_str = rest.substr(6);
                    try {
                        int guess = stoi(num_str);
                        if (guess < 1 || guess > 100) {
                            cout << "Please enter a number between 1 and 100." << endl;
                            continue;
                        }
                        remaining_guesses--;
                        if (guess == target_number) {
                            cout << "You got it! The number was " << target_number << "!" << endl;
                            total_games_won++;
                            cout << "You've won " << total_games_won << " out of " << total_games_played << " games." << endl;
                            game_running = false;
                            game_type = "";
                        } else if (remaining_guesses == 0) {
                            cout << "Out of guesses. The number was " << target_number << "." << endl;
                            game_running = false;
                            game_type = "";
                        } else if (guess < target_number) {
                            cout << "Too low. " << remaining_guesses << " guesses left." << endl;
                        } else {
                            cout << "Too high. " << remaining_guesses << " guesses left." << endl;
                        }
                    } catch (...) {
                        cout << "Invalid guess. Use 'game guess <number>'." << endl;
                    }
                    continue;
                }
                else if (rest == "start mine") {
                    if (game_running) {
                        cout << "A game is already running. Use 'game end' to stop it." << endl;
                        continue;
                    }
                    // Map set
                    cout << "Enter rows (5-20, default 9): ";
                    string input;
                    getline(cin, input);
                    if (!input.empty()) {
                        try {
                            int val = stoi(input);
                            if (val >= 5 && val <= 20) mine_rows = val;
                            else cout << "Invalid, using default 9." << endl;
                        } catch (...) {
                            cout << "Invalid, using default 9." << endl;
                        }
                    }
                    cout << "Enter cols (5-20, default 9): ";
                    getline(cin, input);
                    if (!input.empty()) {
                        try {
                            int val = stoi(input);
                            if (val >= 5 && val <= 20) mine_cols = val;
                            else cout << "Invalid, using default 9." << endl;
                        } catch (...) {
                            cout << "Invalid, using default 9." << endl;
                        }
                    }
                    int max_mines = mine_rows * mine_cols - 3;
                    cout << "Enter number of mines (1-" << max_mines << ", default 10): ";
                    getline(cin, input);
                    if (!input.empty()) {
                        try {
                            int val = stoi(input);
                            if (val >= 1 && val <= max_mines) mine_count = val;
                            else cout << "Invalid, using default 10." << endl;
                        } catch (...) {
                            cout << "Invalid, using default 10." << endl;
                        }
                    }
                    initMineBoard();
                    game_running = true;
                    game_type = "mine";
                    cout << "Minesweeper started! " << mine_rows << "x" << mine_cols << ", " << mine_count << " mines." << endl;
                    cout << "Commands: mine reveal <r> <c>, mine flag <r> <c>, mine end" << endl;
                    printMineBoard();
                    continue;
                }
                if (game_type == "mine") {
                    if (rest == "reveal" || rest.rfind("reveal ", 0) == 0) {
                        if (mine_game_over) {
                            cout << "Game is over. Start a new one with 'game start mine'." << endl;
                            continue;
                        }
                        string args = rest.substr(rest.find(' ') + 1);
                        size_t sp = args.find(' ');
                        if (sp == string::npos) {
                            cout << "Usage: mine reveal <row> <col>" << endl;
                            continue;
                        }
                        try {
                            int r = stoi(args.substr(0, sp));
                            int c = stoi(args.substr(sp + 1));
                            if (r < 0 || r >= mine_rows || c < 0 || c >= mine_cols) {
                                cout << "Out of bounds." << endl;
                                continue;
                            }
                            if (mine_revealed[r][c]) {
                                cout << "Cell already revealed." << endl;
                                continue;
                            }
                            if (mine_flagged[r][c]) {
                                cout << "Cell is flagged. Unflag it first." << endl;
                                continue;
                            }
                            if (mine_board[r][c] == -1) {
                                mine_game_over = true;
                                cout << "BOOM! You hit a mine." << endl;
                                printMineBoard();
                                game_running = false;
                                game_type = "";
                                continue;
                            }
                            expandMineCell(r, c);
                            printMineBoard();
                            int safe_cells = mine_rows * mine_cols - mine_count;
                            if (mine_revealed_count == safe_cells) {
                                mine_game_over = true;
                                mine_won = true;
                                cout << "You win! All safe cells revealed." << endl;
                                game_running = false;
                                game_type = "";
                            }
                        } catch (...) {
                            cout << "Invalid input. Usage: mine reveal <row> <col>" << endl;
                        }
                        continue;
                    }
                    if (rest == "flag" || rest.rfind("flag ", 0) == 0) {
                        if (mine_game_over) {
                            cout << "Game is over. Start a new one with 'game start mine'." << endl;
                            continue;
                        }
                        string args = rest.substr(rest.find(' ') + 1);
                        size_t sp = args.find(' ');
                        if (sp == string::npos) {
                            cout << "Usage: mine flag <row> <col>" << endl;
                            continue;
                        }
                        try {
                            int r = stoi(args.substr(0, sp));
                            int c = stoi(args.substr(sp + 1));
                            if (r < 0 || r >= mine_rows || c < 0 || c >= mine_cols) {
                                cout << "Out of bounds." << endl;
                                continue;
                            }
                            if (mine_revealed[r][c]) {
                                cout << "Cell already revealed." << endl;
                                continue;
                            }
                            mine_flagged[r][c] = !mine_flagged[r][c];
                            mine_flagged_count += mine_flagged[r][c] ? 1 : -1;
                            cout << "Cell " << r << "," << c << (mine_flagged[r][c] ? " flagged." : " unflagged.") << endl;
                            printMineBoard();
                        } catch (...) {
                            cout << "Invalid input. Usage: mine flag <row> <col>" << endl;
                        }
                        continue;
                    }
                    if (rest == "end") {
                        cout << "Game ended." << endl;
                        game_running = false;
                        game_type = "";
                        continue;
                    }
                }
                cout << "Invalid game command. Available: game guess <num>, game hint, game end, game settings." << endl;
            }
            else cout<<"No Access."<<endl;
        }
        
        else if (command.rfind("taskkill ", 0) == 0) {
            string arg = command.substr(9);
            if (arg == "all") {
                for (auto& task : tasks) task.active = false;
                cout << "All tasks killed." << endl;
            } else {
                int id = stoi(arg);
                bool found = false;
                for (auto& task : tasks) {
                    if (task.id == id) {
                        task.active = false;
                        cout << "Task " << id << " killed." << endl;
                        found = true;
                        break;
                    }
                }
                if (!found) cout << "Task " << id << " not found." << endl;
            }
        }
        else if(command=="lockon") {
            cout<<"The system will clear the screen and disable the commands.You can type in \"unlock confirm\" to enable again."<<endl;
            cout<<"To confirm,type in \"Y\"."<<endl;
            string comuuse="";
            getline(cin,comuuse);
            if(comuuse=="Y") {
                banThisTime=true;
                cout << "\033[2J\033[1;1H";
            }
        }
        else if(command=="unlock confirm") {
            if(!banThisTime) /*cout<<"Already unlocked."<<endl;*/ continue;
        }
        
        else if(command=="denycon"){
            if(!denycon) denycon=true;
            else denycon=false;
            cout<<"Is able to use commands about files:"<<(denycon ? "Unable" : "Able")<<endl;
        }
        else if (command=="nevergonnagiveyouup"||command=="rickroll") {
            if(easterEggs) openUrl("https://b23.tv/Wmr5AIm");
            else cout << "This command requires access to show the easter eggs." << endl;
        }
        else if (command == "sens") {
            if(easterEggs) {
                if (sentences.empty()) {
                    cout << "[WARNING] Runtime failure occurred: No sentences available." << endl;
                } else {
                    int idx = rand() % sentences.size();
                    cout << "[CSYS SAYS:] " << sentences[idx] << endl;
                }
            }
            else cout << "[ERROR] This command requires access to show the easter eggs." << endl;
        }
        
        else if (command.rfind("password", 0) == 0) {
        if (permission < 3) {
            cout << "No Access." << endl;
            continue;
        }
        string rest = command.substr(8);
        size_t start = rest.find_first_not_of(" \t");
    if (start != string::npos) rest = rest.substr(start);
        if (rest == "set") {
        cout << "Enter new password (6-18 digits): ";
        string input;
        getline(cin, input);
        if (input.length() < 6 || input.length() > 18) {
            cout << "Error: Password must be 6-18 characters." << endl;
            continue;
        }
        bool allDigits = true;
            for (char c : input) {
            if (c < '0' || c > '9') { allDigits = false; break; }
        }
        if (!allDigits) {
            cout << "Error: Password must contain only digits." << endl;
            continue;
        }
        password = input;
        password_set = true;
        cout << "Password set successfully." << endl;
    }
        else if (rest == "clear") {
        password = "";
        password_set = false;
        cout << "Password cleared." << endl;
    }
    else if (rest == "reset") {
        password = "";
        password_set = false;
        cout << "Enter new password (6-18 digits): ";
        string input;
        getline(cin, input);
        if (input.length() < 6 || input.length() > 18) {
            cout << "Error: Password must be 6-18 characters." << endl;
            continue;
        }
        bool allDigits = true;
        for (char c : input) {
            if (c < '0' || c > '9') { allDigits = false; break; }
        }
        if (!allDigits) {
            cout << "Error: Password must contain only digits." << endl;
            continue;
        }
        password = input;
        password_set = true;
        cout << "Password reset successfully." << endl;
    }
    else {
        cout << "Usage: password [set|clear|reset]" << endl;
    }
}
        else if (command.rfind("format", 0) == 0) {
            string rest = command.substr(6);
            size_t start = rest.find_first_not_of(" \t");
            if (start != string::npos) rest = rest.substr(start);
            if (rest == "confirm") {
                cout << "Are you sure? This will delete all your data. (Y/N): ";
                string confirm;
                getline(cin, confirm);
                if (confirm != "y" && confirm != "Y") {
                    cout << "Format cancelled." << endl;
                    continue;
                }
                note = "Nothing here yet.";
                history.clear();
                aliases.clear();
                lapClear = false;
                fileOpreate = true;
                exitWhenNoAccess = false;
                hexTestOutput = false;
                typedInTimes = 0;
                gotTimeCounter = 0;
                deletedNoteTimes = 0;
                typedLettersNumber = 0;
                for (auto& task : tasks) task.active = false;
                tasks.clear();
                next_task_id = 1;
                cout << "CSYS has been formatted. All data cleared." << endl;
            } else if (rest == "--keep-settings") {
                note = "Nothing here yet.";
                history.clear();
                typedInTimes = 0;
                gotTimeCounter = 0;
                deletedNoteTimes = 0;
                typedLettersNumber = 0;
                cout << "Notes and history cleared. Settings preserved." << endl;
            } else if (rest.empty() || rest == "help") {
                cout << "Usage: format confirm        - Clear ALL user data" << endl;
                cout << "       format --keep-settings - Clear notes and history only" << endl;
                cout << "       format help            - Show this help" << endl;
            } else {
                cout << "Unknown option. Use 'format help' for usage." << endl;
            }
        }
        else if (command.rfind("time", 0)==0) {
            cout << getTime("%Y-%m-%d %H:%M:%S") << endl;
            gotTimeCounter++;
        }
        else if (command.rfind("chamod", 0)==0) {
            if(!limited) {
                limited=true;
                cout<<"Now you are in Limited mode, some functions are unable to use.";
            }
            else {
                limited=false;
                cout<<"Now you are in Unlimited mode, all functions are able to use.";
            }
            cout<<endl;
        }
        
/*
* If you need to use <bits/stdc++.h>?as a valid header file within CSYS,
* you must clearly understand that after making this modification, this
* copy of CSYS will no longer be supported by CSYS and its developers,
* and you will not be eligible for all services mentioned below. In
* addition, if you make the modification, please disable, comment out or
* delete other header files to avoid slowing down the runtime. Note that ?
* <bits/stdc++.h>?is not part of the official C++ standard library and
* does not cover everything, so missing header errors may still occur
* after using it.
*/
        else if (command.rfind("ver", 0)==0) {
            cout<<color("yellow");
            cout << R"(
        ========================================
          CSYS Ver 9.1.0
          Made by lkjy(lkjy-coding)
          Follow the MIT License
     	  Released Version
          Open sourced
          Powered by C++
          (Also be able to use <bits/stdc++.h>
          to compile with less time(maybe))
        ========================================
    )" << endl;
            /*
            * If you need to use <bits/stdc++.h>?as a valid header file within CSYS,
            * you must clearly understand that after making this modification, this
            * copy of CSYS will no longer be supported by CSYS and its developers,
            * and you will not be eligible for all services mentioned below. In
            * addition, if you make the modification, please disable, comment out or
            * delete other header files to avoid slowing down the runtime. Note that ?
            * <bits/stdc++.h>?is not part of the official C++ standard library and
            * does not cover everything, so missing header errors may still occur
            * after using it.
            */
            cout<<color("reset");
            goto loop_start;
        }
        else if (command.rfind("note", 0)==0) {
            cout <<color("cyan")<< "Note: " <<color("reset")<< note << endl;
        }
        else if (command.rfind("setnote", 0) == 0) {
            if (singleLineWhenNotes) {
                cout << "Enter new note: ";
                getline(cin, note);
                cout << "Note updated." << endl;
            } else {
                cout << "Enter new note (empty line to finish):" << endl;
                string line;
                string new_note;
                while (getline(cin, line)) {
                    if (line.empty()) break;
                    if (!new_note.empty()) new_note += "\n";
                    new_note += line;
                }
                note = new_note;
                cout << "Note updated (multi-line)." << endl;
            }
        }
        else if (command.rfind("delnote", 0)==0) {
            note = "Nothing here yet.";
            deletedNoteTimes++;
            cout << "Note deleted." << endl;
        }
        else if (command.rfind("file read", 0) == 0) {
            string filename = command.substr(10);
            size_t start = filename.find_first_not_of(" \t");
            if (start != string::npos) filename = filename.substr(start);
            else {
                cout << color("red")<<"[ERROR] No filename specified." <<color("reset")<< endl;
                continue;
            }
            readFile(filename);
        }
        else if (command.rfind("file change", 0) == 0) {
            if (limited) {
                cout <<color("red")<< "[ERROR] \"file change\" requires Unlimited mode." <<color("reset")<< endl;
                continue;
            }
            string filename = command.substr(12);
            size_t start = filename.find_first_not_of(" \t");
            if (start != string::npos) filename = filename.substr(start);
            else {
                //cout << "Error: No filename specified." << endl;
                cout << color("red")<<"[ERROR] No filename specified." <<color("reset")<< endl;
                continue;
            }
            writeFile(filename);
        }
        else if (command == "stats") {
            cout << "=== CSYS Statistics ===" << endl;
            cout << "Commands typed:  " << typedInTimes << endl;
            cout << "Letters typed:   " << typedLettersNumber << endl;
            cout << "Time checked:    " << gotTimeCounter << endl;
            cout << "Notes deleted:   " << deletedNoteTimes << endl;
            cout << "Mode:            " << (limited ? "Limited" : "Unlimited") << endl;
        }
        else if (command == "debug") {
            if(permission>=2) {
                cout<<color("cyan"),
                     cout << "=== CSYS Data ===" << endl;
                cout << "Commands typed:                 " << typedInTimes << endl;
                cout << "Letters typed:                  " << typedLettersNumber << endl;
                cout << "Time checked:                   " << gotTimeCounter << endl;
                cout << "Notes deleted:                  " << deletedNoteTimes << endl;
                cout << "Mode:                           " << (limited ? "Limited" : "Unlimited") << endl;
                cout << "Permission:                     " << permission << endl;
                cout << "Version:                        9.1.0" << endl;
                cout << "Version information:            Released Version" << endl;
                cout << "License:                        MIT License" << endl;
                cout << "exitWhenNoAccess:               " << (exitWhenNoAccess ? "true" : "false") << endl;
                cout << "fileOpreate:                    " << (fileOpreate ? "true" : "false") << endl;
                cout << "hexTestOutput:                  " << (hexTestOutput ? "true" : "false") << endl;
                cout << "easterEggs:                     " << (easterEggs ? "true" : "false") << endl;
                cout << "blockCommandsWhileGamesRunning: " << (blockCommandsWhileGamesRunning ? "true" : "false") << endl;
                cout << "singleLineWhenNotes:            " << (singleLineWhenNotes ? "true" : "false") << endl;
                cout << "password_set:                   " << (password_set ? "true" : "false") << endl;
                cout << "confirmFlashlight:              " << (confirmFlashlight ? "true" : "false") << endl;
                cout<<color("reset");
            }
            else cout<<color("red")<<"No Access."<<color("reset")<<endl;
        }
        else if (command == "whoami") {
            if (permission >= 1) {
                cout<<color("cyan");
                cout << "=== whoami ===" << endl;
                cout << "Mode:            " << (limited ? "Limited" : "Unlimited") << endl;
                cout << "Permission:      " << permission << endl;
                cout << "Limited:         " << (limited ? "true" : "false") << endl;
                cout << "Password set:    " << (password_set ? "true" : "false") << endl;
                cout << "System locked:   " << (banThisTime ? "true" : "false") << endl;
                cout << "denycon:         " << (denycon ? "true" : "false") << endl;
                cout << "fileOpreate:     " << (fileOpreate ? "true" : "false") << endl;
                cout << "easterEggs:      " << (easterEggs ? "true" : "false") << endl;
                cout << "silentOutput:    " << (silentOutput ? "true" : "false") << endl;
                cout<<color("reset");
            }
            else cout<<color("red")<<"No Access."<<color("reset")<<endl;
        }
        else if(command=="calc") {
            cout<<color("green");
            cout<<"First decide which operation to perform. 1,2,3,4,5,6 represent addition, subtraction, multiplication, division, exponentiation, and square root respectively."<<endl;
            //int ans1;
            //cin>>ans1;
            string ans1;
            cout<<color("reset");
            //███████
            getline(cin,ans1);
            if(ans1=="1") {
                cout<<"Okay, now enter two numbers as the two addends."<<endl;
                // Only for the users who want to change the codes:aaa & bbb are the two using numbers of Calculator.
                // Bad English grammar,forgive me.
                unsigned long long aaa;
                unsigned long long bbb;
                cin>>aaa>>bbb;
                unsigned long long ans_plus;
                ans_plus=(aaa+bbb);
                cout<<"The answer is: "<<ans_plus<<endl;
            }
            else if(ans1=="2") {
                cout<<"Okay, now enter two numbers as the minuend and subtrahend."<<endl;
                unsigned long long aaa;
                unsigned long long bbb;
                cin>>aaa>>bbb;
                unsigned long long ans_m;
                ans_m=(aaa-bbb);
                cout<<"The answer is: "<<ans_m<<endl;
            }
            else if(ans1=="3") {
                cout<<"Okay, now enter two numbers as the two multipliers."<<endl;
                unsigned long long aaa;
                unsigned long long bbb;
                cin>>aaa>>bbb;
                unsigned long long ans_c;
                ans_c=(aaa*bbb);
                cout<<"The answer is: "<<ans_c<<endl;
            }
            else if(ans1=="4") {
                cout<<"Okay, now enter two numbers as the dividend and divisor."<<endl;
                double aaa;
                double bbb;
                cin>>aaa>>bbb;
                if(bbb==0.0) {
                    cout<<color("red")<<"Error Occurred: The number cannot be 0."<<color("reset")<<endl;
                }
                else {
                    double ans_ch;
                    ans_ch=(aaa/bbb*1.0);
                    cout<<"The answer is: ";
                    printf("%.10f\n",ans_ch);
                }
            }
            else if(ans1=="5") {
                cout<<"Okay, now enter two numbers as the base and the exponent. (If the final output is 0, it means overflow)"<<endl;
                unsigned long long aaa;
                unsigned long long bbb;
                cin>>aaa>>bbb;
                unsigned long long ans_cf=1;
                if(bbb==0) ans_cf=1;
                else ans_cf=pow(aaa,bbb);
                cout<<"The answer is: "<<ans_cf<<endl;
            }
            else if(ans1=="6") {
                cout<<"Okay, now enter the first number."<<endl;
                double aaa;
                cin>>aaa;
                if(aaa<0) {
                    cout<<color("red")<<"Error Occurred: The number cannot be a negative number."<<color("reset")<<endl;
                }
                else {
                    double ans_s;
                    ans_s=sqrt(aaa);
                    cout<<"The answer is: ";
                    printf("%.10f\n",ans_s);
                }
            }
            else {
                cout<<color("red");
                cout<<"This number doesn't seem to be supported. Try entering any integer between 1 and 6 again?"<<endl;
                cout<<color("reset");
            }
            cin.ignore();
        }
        else if (command.rfind("settings", 0) == 0) {
            if(permission>=2) {
                int yy=-1;
                while(yy<0) {
                    //cout<<"Please select an opinion:"
                    cout << R"(
        ========================================
          Please select an option:
          [L]Lap settings->When you stopped a stopwatch,will the system clear the recorded lap?
          [F]File opreate->Will the system create or change a file while saving and exiting?
          [W]":wq" settings->Do you want the ":wq" command exit without saving when no access?
          [H]Hex test->Will the system show the hex content when type in a command?
          [E]Easter eggs->Do you want to see the easter eggs in the system?
          [G]Game settings->Will the system refuse any common commands while games running?
          [P]Permission settings->Change your permission.
          [N]Note settings->Enable multi-line note?
          [S]Silent output->Turn off all console output?
          [U]Security shutdown->Should the system trigger a blue screen after one incorrect password entry to protect itself?
          [A]User name->Allow the system to display your username before the CSYS prompt?
          [Q]Quit->Just quit.
        ========================================
    )" << endl;
                    string command_set="";
                    string comuse="";
                    getline(cin,command_set);
                    if(command_set=="L"||command_set=="l") {
                        cout << R"(
        ========================================
          Please select an option:
          [Y]Yes->I want to clear the recorded lap when stop a stopwatch.
          [N]No->I don't want to clear the recorded lap when stop a stopwatch.
          [Q]Quit->Just quit.
        ========================================
    )" << endl;
                        getline(cin,comuse);
                        if(comuse=="Y"||comuse=="y") {
                            lapClear=true;
                            cout<<"The system will clear the recorded lap."<<endl;
                        }
                        else if(comuse=="N"||comuse=="n") {
                            lapClear=false;
                            cout<<"The system won\'t clear the recorded lap."<<endl;
                        }
                        else continue;
                    }
                    else if(command_set=="A"||command_set=="a") {
                        cout << R"(
        ========================================
          Please select an option:
          [Y]Yes->I want the system to display my username before the CSYS prompt.
          [N]No->I don't want the system to display my username before the CSYS prompt.
          [Q]Quit->Just quit.
        ========================================
    )" << endl;
                        getline(cin,comuse);
                        if(comuse=="Y"||comuse=="y") {
                            displayUserName=true;
                            cout<<"The system will display my username before the CSYS prompt."<<endl;
                        }
                        else if(comuse=="N"||comuse=="n") {
                            displayUserName=false;
                            cout<<"The system won\'t display my username before the CSYS prompt."<<endl;
                        }
                        else continue;
                    }
                    else if(command_set=="F"||command_set=="f") {
                        cout << R"(
        ========================================
          Please select an option:
          [Y]Yes->I want the system to create and change the files.
          [N]No->I don't want the system to create and change the files.
          [Q]Quit->Just quit.
        ========================================
    )" << endl;
                        getline(cin,comuse);
                        if(comuse=="Y"||comuse=="y") {
                            fileOpreate=true;
                            cout<<"The system will create and change the files."<<endl;
                        }
                        else if(comuse=="N"||comuse=="n") {
                            fileOpreate=false;
                            cout<<"The system won\'t create or change the files."<<endl;
                        }
                        else continue;
                    }
                    else if(command_set=="W"||command_set=="w") {
                        cout << R"(
        ========================================
          Please select an option:
          [Y]Yes->I want the command to exit when no access to save data.
          [N]No->I don't want the command to exit when no access to save data.
          [Q]Quit->Just quit.
        ========================================
    )" << endl;
                        getline(cin,comuse);
                        if(comuse=="Y"||comuse=="y") {
                            exitWhenNoAccess=true;
                            cout<<"The command will exit when no access to save data."<<endl;
                        }
                        else if(comuse=="N"||comuse=="n") {
                            exitWhenNoAccess=false;
                            cout<<"The command won\'t exit when no access to save data."<<endl;
                        }
                        else continue;
                    }
                    else if(command_set=="H"||command_set=="h") {
                        cout << R"(
        ========================================
          Please select an option:
          [Y]Yes->I want the system to show me the hex conten
          [N]No->I don't want the system to show me the hex content.
          [Q]Quit->Just quit.
        ========================================
    )" << endl;
                        getline(cin,comuse);
                        if(comuse=="Y"||comuse=="y") {
                            hexTestOutput=true;
                            cout<<"The system will show you the hex content."<<endl;
                        }
                        else if(comuse=="N"||comuse=="n") {
                            hexTestOutput=false;
                            cout<<"The system won\'t show you the hex content."<<endl;
                        }
                        else continue;
                    }
                    else if(command_set=="E"||command_set=="e") {
                        cout << R"(
        ========================================
          Please select an option:
          [Y]Yes->I want to see the easter eggs.
          [N]No->I don't want to see the easter eggs.
          [Q]Quit->Just quit.
        ========================================
    )" << endl;
                        getline(cin,comuse);
                        if(comuse=="Y"||comuse=="y") {
                            easterEggs=true;
                            cout<<"The system will show you the easter eggs."<<endl;
                        }
                        else if(comuse=="N"||comuse=="n") {
                            easterEggs=false;
                            cout<<"The system won\'t show you the easter eggs."<<endl;
                        }
                        else continue;
                    }
                    else if(command_set=="G"||command_set=="g") {
                        cout << R"(
        ========================================
          Please select an option:
          [Y]Yes->The system will refuse any common commands while games running.
          [N]No->The system won't refuse any common commands while games running.
          [Q]Quit->Just quit.
        ========================================
    )" << endl;
                        getline(cin,comuse);
                        if(comuse=="Y"||comuse=="y") {
                            blockCommandsWhileGamesRunning=true;
                            cout<<"The system will refuse any common commands while games running."<<endl;
                        }
                        else if(comuse=="N"||comuse=="n") {
                            blockCommandsWhileGamesRunning=false;
                            cout<<"The system won\'t refuse any common commands while games running."<<endl;
                        }
                        else continue;
                    }
                    else if(command_set=="U"||command_set=="u") {
                        cout << R"(
        ========================================
          Please select an option:
          [Y]Yes->I want the system to shutdown after one wrong password entry.
          [N]No->I don't want the system to shutdown after one wrong password entry.
          [Q]Quit->Just quit.
        ========================================
    )" << endl;
                        getline(cin,comuse);
                        if(comuse=="Y"||comuse=="y") {
                            securityShutdown=true;
                            cout<<"The system will shutdown after one wrong password entry."<<endl;
                        }
                        else if(comuse=="N"||comuse=="n") {
                            securityShutdown=false;
                            cout<<"The system won\'t shutdown after one wrong password entry."<<endl;
                        }
                        else continue;
                    }
                    else if(command_set=="P"||command_set=="p") {
                        if(permission<3) cout<<"No Access."<<endl;
                        else {
                            cout << R"(
        ========================================
          Please select an option:
          [P]Plus->Make my permission level higher.
          [M]Minus->Make my permission level lower.
          [Q]Quit->Just quit.
        ========================================
    )" << endl;
                            cout<<"Current permission level:"<<permission<<endl;
                            getline(cin,comuse);
                            if(comuse=="P"||comuse=="p") {
                                cout<<"To avoid affecting system security, this feature is currently not available."<<endl;
                            }
                            else if(comuse=="M"||comuse=="m") {
                                permission--;
                                cout<<"Current permission level:"<<permission<<endl;
                            }
                            else continue;
                        }
                    }
                    else if(command_set=="S"||command_set=="s") {
                        cout << R"(
        ========================================
          Please select an option:
          [Y]Yes->Turn on silent output (no console output).
          [N]No->Turn off silent output (normal console output).
          [Q]Quit->Just quit.
        ========================================
    )" << endl;
                        getline(cin,comuse);
                        if(comuse=="Y"||comuse=="y") {
                            silentOutput=true;
                            cout<<"Silent output is now ON."<<endl;
                        }
                        else if(comuse=="N"||comuse=="n") {
                            silentOutput=false;
                            cout<<"Silent output is now OFF."<<endl;
                        }
                        else continue;
                    }
                    else if(command_set=="N"||command_set=="n") {
                        cout << R"(
        ========================================
          Please select an option:
          [Y]Yes->Enable multi-line note (empty line to finish).
          [N]No->Use single-line note.
          [Q]Quit->Just quit.
        ========================================
    )" << endl;
                        getline(cin,comuse);
                        if(comuse=="Y"||comuse=="y") {
                            singleLineWhenNotes=false;
                            cout<<"Multi-line note is now ON."<<endl;
                        }
                        else if(comuse=="N"||comuse=="n") {
                            singleLineWhenNotes=true;
                            cout<<"Single-line note is now ON."<<endl;
                        }
                        else continue;
                    }
                    else break;
                }
            }
            else cout<<"No Access."<<endl;
        }
        else if (command.rfind("stopwatch", 0) == 0) {
            if(permission>=1) {
                string sub = command.substr(10);
                size_t start = sub.find_first_not_of(" \t");
                if (start != string::npos) sub = sub.substr(start);
                if (sub == "start") {
                    if (sw_running) {
                        cout << "Stopwatch already running." << endl;
                    } else {
                        sw_start = chrono::steady_clock::now();
                        sw_lap = sw_start;
                        sw_running = true;
                        if(lapClear) {
                            lap_times.clear();
                        }
                        cout << "Stopwatch started." << endl;
                    }
                }
                else if (sub == "stop") {
                    if (!sw_running) {
                        cout << "Stopwatch not running." << endl;
                    } else {
                        auto now = chrono::steady_clock::now();
                        double total = chrono::duration<double>(now - sw_start).count();
                        sw_running = false;
                        cout << "Stopwatch stopped. Total time: " << total << " seconds" << endl;
                        if (!lap_times.empty()) {
                            cout << "Laps recorded: " << lap_times.size() << endl;
                        }
                    }
                }
                else if (sub == "lap") {
                    if (!sw_running) {
                        cout << "Stopwatch not running." << endl;
                    } else {
                        auto now = chrono::steady_clock::now();
                        double lap = chrono::duration<double>(now - sw_lap).count();
                        lap_times.push_back(lap);
                        sw_lap = now;
                        cout << "Lap " << lap_times.size() << ": " << lap << " seconds" << endl;
                    }
                }
                else if (sub == "reset") {
                    sw_running = false;
                    //if(lapClear==true) {
                    lap_times.clear();
                    //}
                    cout << "Stopwatch reset." << endl;
                }
                else if (sub == "status") {
                    if (sw_running) {
                        auto now = chrono::steady_clock::now();
                        double elapsed = chrono::duration<double>(now - sw_start).count();
                        cout << "Stopwatch is running. Elapsed: " << elapsed << " seconds" << endl;
                        cout << "Laps: " << lap_times.size() << endl;
                    } else {
                        cout << "Stopwatch is stopped." << endl;
                        cout << "Laps recorded: " << lap_times.size() << endl;
                    }
                }
                else {
                    cout << "Usage: stopwatch [start|stop|lap|reset|status]" << endl;
                }
            }
            else cout<<"No Access."<<endl;
        }
        else if (command.rfind("dir", 0) == 0) {
            if(permission>=2) {
                if(!denycon) {
                    string path = command.substr(3);
                    size_t start = path.find_first_not_of(" \t");
                    if (start != string::npos) path = path.substr(start);
                    listDirectory(path);
                }
                else cout<<"Unable to use the command."<<endl;
            }
            else cout<<"No Access."<<endl;
        }
        else if (command.rfind("move", 0) == 0) {
            if(!denycon) {
                if (permission==2) {
                    cout << "Error: 'move' requires Unlimited mode." << endl;
                    continue;
                }
                else if(permission<2) {
                    cout<<"No Access."<<endl;
                    continue;
                }
                if (password_set) {
                    cout << "Enter password to move: ";
                    string input;
                    getline(cin, input);
                    if (input != password) {
                        cout << "Wrong password. Move cancelled." << endl;
                        continue;
                    }
                }
                string rest = command.substr(4);
                size_t start = rest.find_first_not_of(" \t");
                if (start == string::npos) {
                    cout << "Error: No arguments specified." << endl;
                    cout << "Usage: move [source] [destination]" << endl;
                    continue;
                }
                rest = rest.substr(start);
                size_t sep = rest.find_first_of(" \t");
                if (sep == string::npos) {
                    cout << "Error: Missing destination." << endl;
                    cout << "Usage: move [source] [destination]" << endl;
                    continue;
                }
                string src = rest.substr(0, sep);
                string dst = rest.substr(sep + 1);
                src.erase(0, src.find_first_not_of(" \t"));
                src.erase(src.find_last_not_of(" \t") + 1);
                dst.erase(0, dst.find_first_not_of(" \t"));
                dst.erase(dst.find_last_not_of(" \t") + 1);
                if (src.empty() || dst.empty()) {
                    cout << "Error: Invalid arguments." << endl;
                    cout << "Usage: move [source] [destination]" << endl;
                    continue;
                }
                try {
                    fs::path src_path(src);
                    fs::path dst_path(dst);
                    if (!fs::exists(src_path)) {
                        cout << "Error: Source '" << src << "' does not exist." << endl;
                        continue;
                    }
                    if (fs::exists(dst_path)) {
                        cout << "Warning: Destination already exists. Overwrite? (Y/N): ";
                        string confirm;
                        getline(cin, confirm);
                        if (confirm != "y" && confirm != "Y") {
                            cout << "Move cancelled." << endl;
                            continue;
                        }
                    }
                    fs::rename(src_path, dst_path);
                    cout << "Moved '" << src << "' -> '" << dst << "'" << endl;
                } catch (const exception& e) {
                    cout << "Error: " << e.what() << endl;
                }
            }
            else cout<<"Unable to use the command."<<endl;
        }
        /*
        else if (command.rfind("move", 0) == 0) {
            if(!denycon) {
                if (permission==2) {
                    cout << "Error: 'move' requires Unlimited mode." << endl;
                    continue;
                }
                else if(permission<2) cout<<"No Access."<<endl;
                // Password verification for file write operations
                if (password_set) {
                    cout << "Enter password to move: ";
                    string input;
                    getline(cin, input);
                    if (input != password) {
                        cout << "Wrong password. Move cancelled." << endl;
                        continue;
                    }
                }
                // ... original move logic
            }
            else cout<<"Unable to use the command."<<endl;
        }
        */
// Need to ~~copy~~ move files without password verify?Uncomment! NOT SUGGESTED AT ALL!!!
        /*
                else if (command.rfind("move", 0) == 0) {
                    if(!denycon) {
                        if (permission==2) {
                            cout << "Error: 'move' requires Unlimited mode." << endl;
                            continue;
                        }
                        else if(permission<2) cout<<"No Access."<<endl;
                        string rest = command.substr(4);
                        size_t start = rest.find_first_not_of(" \t");
                        if (start == string::npos) {
                            cout << "Error: No arguments specified." << endl;
                            cout << "Usage: move [source] [destination]" << endl;
                            continue;
                        }
                        rest = rest.substr(start);
                        size_t sep = rest.find_first_of(" \t");
                        if (sep == string::npos) {
                            cout << "Error: Missing destination." << endl;
                            cout << "Usage: move [source] [destination]" << endl;
                            continue;
                        }
                        string src = rest.substr(0, sep);
                        string dst = rest.substr(sep + 1);
                        src.erase(0, src.find_first_not_of(" \t"));
                        src.erase(src.find_last_not_of(" \t") + 1);
                        dst.erase(0, dst.find_first_not_of(" \t"));
                        dst.erase(dst.find_last_not_of(" \t") + 1);
                        if (src.empty() || dst.empty()) {
                            cout << "Error: Invalid arguments." << endl;
                            cout << "Usage: move [source] [destination]" << endl;
                            continue;
                        }
                        try {
                            fs::path src_path(src);
                            fs::path dst_path(dst);
                            if (!fs::exists(src_path)) {
                                cout << "Error: Source '" << src << "' does not exist." << endl;
                                continue;
                            }
                            if (fs::exists(dst_path)) {
                                cout << "Warning: Destination already exists. Overwrite? (Y/N): ";
                                string confirm;
                                getline(cin, confirm);
                                if (confirm != "y" && confirm != "Y") {
                                    cout << "Move cancelled." << endl;
                                    continue;
                                }
                            }
                            fs::rename(src_path, dst_path);
                            cout << "Moved '" << src << "' -> '" << dst << "'" << endl;
                        } catch (const exception& e) {
                            cout << "Error: " << e.what() << endl;
                        }
                    }
                    else cout<<"Unable to use the command."<<endl;
                }
        */
        else if (command == "uptime") {
            auto now = chrono::steady_clock::now();
            auto elapsed = chrono::duration_cast<chrono::seconds>(now - program_start).count();
            long long days = elapsed / 86400;
            long long hours = (elapsed % 86400) / 3600;
            long long minutes = (elapsed % 3600) / 60;
            long long seconds = elapsed % 60;
            cout << "CSYS uptime: ";
            if (days > 0) cout << days << "d ";
            if (hours > 0 || days > 0) cout << hours << "h ";
            if (minutes > 0 || hours > 0 || days > 0) cout << minutes << "m ";
            cout << seconds << "s" << endl;
        }
        else if (command == "clear"||command == "cls") {
            cout << "\033[2J\033[1;1H";
        }
        else if (command.rfind("copy", 0) == 0) {
            if(!denycon) {
                if (limited) {
                    cout << "Error: 'copy' requires Unlimited mode. You should use the \"chamod\" command." << endl;
                    continue;
                }
                if (password_set) {
                    cout << "Enter password to copy: ";
                    string input;
                    getline(cin, input);
                    if (input != password) {
                        cout << "Wrong password. Copy cancelled." << endl;
                        continue;
                    }
                }
                string rest = command.substr(4);
                size_t start = rest.find_first_not_of(" \t");
                if (start == string::npos) {
                    cout << "Error: No arguments specified. Check it!" << endl;
                    cout << "Usage: copy [source] [destination]" << endl;
                    continue;
                }
                rest = rest.substr(start);
                size_t sep = rest.find_first_of(" \t");
                if (sep == string::npos) {
                    cout << "Error: Missing destination. You\'d better to choose one." << endl;
                    cout << "Usage: copy [source] [destination]" << endl;
                    continue;
                }
                string src = rest.substr(0, sep);
                string dst = rest.substr(sep + 1);
                src.erase(0, src.find_first_not_of(" \t"));
                src.erase(src.find_last_not_of(" \t") + 1);
                dst.erase(0, dst.find_first_not_of(" \t"));
                dst.erase(dst.find_last_not_of(" \t") + 1);
                if (src.empty() || dst.empty()) {
                    cout << "Error: Invalid arguments. Is it designed?" << endl;
                    cout << "Usage: copy [source] [destination]" << endl;
                    continue;
                }
                try {
                    fs::path src_path(src);
                    fs::path dst_path(dst);
                    if (!fs::exists(src_path)) {
                        cout << "Error: Source '" << src << "' does not exist." << endl;
                        continue;
                    }
                    if (!fs::is_regular_file(src_path)) {
                        cout << "Error: Source is not a regular file." << endl;
                        continue;
                    }
                    if (fs::exists(dst_path)) {
                        cout << "Warning: Destination already exists. Overwrite? (Y/N): ";
                        string confirm;
                        getline(cin, confirm);
                        if (confirm != "y" && confirm != "Y") {
                            cout << "Copy cancelled." << endl;
                            continue;
                        }
                    }
                    fs::copy(src_path, dst_path, fs::copy_options::overwrite_existing);
                    cout << "Copied '" << src << "' -> '" << dst << "'" << endl;
                } catch (const exception& e) {
                    cout << "Error: " << e.what() << endl;
                }
            }
            else cout<<"Unable to use the command."<<endl;
        }
        /*
        else if (command.rfind("copy", 0) == 0) {
            if(!denycon) {
                if (limited) {
                    cout << "Error: 'copy' requires Unlimited mode. You should use the \"chamod\" command." << endl;
                    continue;
                }
                // Password verification for file write operations
                if (password_set) {
                    cout << "Enter password to copy: ";
                    string input;
                    getline(cin, input);
                    if (input != password) {
                        cout << "Wrong password. Copy cancelled." << endl;
                        continue;
                    }
                }
                // ... original copy logic
            }
            else cout<<"Unable to use the command."<<endl;
        }
        */
// Need to copy files without password verify?Uncomment! NOT SUGGESTED AT ALL!!!
        /*
                else if (command.rfind("copy", 0) == 0) {
                    if(!denycon) {
                        if (limited) {
                            cout << "Error: 'copy' requires Unlimited mode. You should use the \"chamod\" command." << endl;
                            continue;
                        }
                        string rest = command.substr(4);
                        size_t start = rest.find_first_not_of(" \t");
                        if (start == string::npos) {
                            cout << "Error: No arguments specified. Check it!" << endl;
                            cout << "Usage: copy [source] [destination]" << endl;
                            continue;
                        }
                        rest = rest.substr(start);
                        size_t sep = rest.find_first_of(" \t");
                        if (sep == string::npos) {
                            cout << "Error: Missing destination. You\'d better to choose one." << endl;
                            cout << "Usage: copy [source] [destination]" << endl;
                            continue;
                        }
                        string src = rest.substr(0, sep);
                        string dst = rest.substr(sep + 1);
                        src.erase(0, src.find_first_not_of(" \t"));
                        src.erase(src.find_last_not_of(" \t") + 1);
                        dst.erase(0, dst.find_first_not_of(" \t"));
                        dst.erase(dst.find_last_not_of(" \t") + 1);
                        if (src.empty() || dst.empty()) {
                            cout << "Error: Invalid arguments. Is it designed?" << endl;
                            cout << "Usage: copy [source] [destination]" << endl;
                            continue;
                        }
                        try {
                            fs::path src_path(src);
                            fs::path dst_path(dst);
                            if (!fs::exists(src_path)) {
                                cout << "Error: Source '" << src << "' does not exist." << endl;
                                continue;
                            }
                            if (!fs::is_regular_file(src_path)) {
                                cout << "Error: Source is not a regular file." << endl;
                                continue;
                            }
                            if (fs::exists(dst_path)) {
                                cout << "Warning: Destination already exists. Overwrite? (Y/N): ";
                                string confirm;
                                getline(cin, confirm);
                                if (confirm != "y" && confirm != "Y") {
                                    cout << "Copy cancelled." << endl;
                                    continue;
                                }
                            }
                            fs::copy(src_path, dst_path, fs::copy_options::overwrite_existing);
                            cout << "Copied '" << src << "' -> '" << dst << "'" << endl;
                        } catch (const exception& e) {
                            cout << "Error: " << e.what() << endl;
                        }
                    }
                    else cout<<"Unable to use the command."<<endl;
                }
        */
//else if(command=="file") cout<<"\"File\" is not a correct command."
        else if(command.empty()) continue;
        else if(command=="exit") {
            if(easterEggs) {
                random_device rd;
                mt19937 gen(rd());
                uniform_int_distribution<int> dist(0, 100);
                //int chance=0;
                int chance = dist(gen);
                if(chance >= 23 && chance <= 34) {
                    cout << "User is not the Impostor." << endl << "2 Impostors remaining." << endl;
                } else if(chance >= 36 && chance <= 45) {
                    cout << "User is one of the Impostors." << endl << "1 Impostor remaining." << endl;
                }
            }
            break;
        }
        else if (command.rfind("unalias ", 0) == 0) {
            string alias_name = command.substr(8);
            size_t start = alias_name.find_first_not_of(" \t");
            if (start == string::npos) {
                cout << "Error: No alias name specified." << endl;
                cout << "Usage: unalias [alias_name]" << endl;
                continue;
            }
            alias_name = alias_name.substr(start);
            alias_name.erase(alias_name.find_last_not_of(" \t") + 1);
            if (aliases.erase(alias_name)) {
                cout << "Alias '" << alias_name << "' removed." << endl;
            } else {
                cout << "Error: Alias '" << alias_name << "' does not exist." << endl;
            }
        }
        else if (command == "unalias") {
            cout << "Error: No alias name specified." << endl;
            cout << "Usage: unalias [alias_name]" << endl;
        }
        else if (command.rfind("alias ", 0) == 0) {
            string rest = command.substr(6);
            size_t sep = rest.find(' ');
            if (sep == string::npos) {
                cout << "Error: Invalid alias format. Usage: alias [name] [command]" << endl;
                continue;
            }
            string alias_name = rest.substr(0, sep);
            string alias_cmd = rest.substr(sep + 1);
            alias_name.erase(0, alias_name.find_first_not_of(" \t"));
            alias_name.erase(alias_name.find_last_not_of(" \t") + 1);
            alias_cmd.erase(0, alias_cmd.find_first_not_of(" \t"));
            alias_cmd.erase(alias_cmd.find_last_not_of(" \t") + 1);
            if (alias_name.empty() || alias_cmd.empty()) {
                cout << "Error: Invalid alias format. Usage: alias [name] [command]" << endl;
                continue;
            }
            aliases[alias_name] = alias_cmd;
            cout << "Alias '" << alias_name << "' set to '" << alias_cmd << "'" << endl;
        }
        else if (command == "history") {
            for (size_t i = 0; i < history.size(); ++i) {
                cout << i+1 << "  " << history[i] << endl;
            }
        }
        else if(command==":wq") {
            if (note != "Nothing here yet."&&fileOpreate==true) {
                if(!denycon) {
                    ofstream file("csys_note.txt");
                    if (file) {
                        file << note;
                        file.close();
                        cout << "Note saved to csys_note.txt" << endl;
                    }
                }
                else cout<<"Unable to save as files,use the command to check it!"<<endl;
            }
            else cout<<"No Access."<<endl;
            if(!denycon) {
                if(fileOpreate) {
                    ofstream hist("csys_history.txt");
                    if (hist) {
                        for (const auto& cmd : history) {
                            hist << cmd << endl;
                        }
                        hist.close();
                        cout << "History saved to csys_history.txt (" << history.size() << " commands)" << endl;
                    }
                }
                else cout<<"No access."<<endl;
            }
            else cout<<"Unable to save as files,use the command to check it!"<<endl;
            if(fileOpreate) {
                auto program_end = chrono::steady_clock::now();
                auto elapsed = chrono::duration_cast<chrono::seconds>(program_end - program_start).count();
                cout << "[Process Ended - Ran for " << elapsed << " seconds]" << endl;
                return 0;  //Ran command.
                /*               auto program_end = chrono::steady_clock::now();
                auto elapsed = chrono::duration_cast<chrono::seconds>(program_end - program_start).count();
                cout << "[Process Ended - Ran for " << elapsed << " seconds]" << endl;*/
            }
            else if(exitWhenNoAccess) {
                auto program_end = chrono::steady_clock::now();
                auto elapsed = chrono::duration_cast<chrono::seconds>(program_end - program_start).count();
                cout << "[Process Ended - Ran for " << elapsed << " seconds]" << endl;
                return 0;
            }
            else goto loop_start;
        }
        else cout<<"\""<<command<<"\""<<" is not a correct command."<<endl;
        cout<<endl;
        if (silentOutput) {
            if (old_buf) cout.rdbuf(old_buf);
            if (nullout.is_open()) nullout.close();
        }
    }
//    auto elapsed_ms = chrono::duration_cast<chrono::milliseconds>(program_end - program_start).count();
//    cout << "[Process Ended - Ran for " << elapsed_ms / 1000.0 << " seconds]" << endl;
    auto program_end = chrono::steady_clock::now();
    auto elapsed = chrono::duration_cast<chrono::seconds>(program_end - program_start).count();
    cout << "[Process Ended - Ran for " << elapsed << " seconds]" << endl;
//return 0;
    return 0;
}
//}
//Hill C++, 55 yuan for a ticket.
//Tunemah!!!!!
//Never gonna give you up,and never let you down.
//Games!Games!!We need Games!!!
//Shake?No!The final name is Universe!
/*
Here are the recorded versions!(No numbers=Only one formal version)
1.0.0:6 test versions+1 formal version
2.0.0
3.0.0
3.1.0(Only for AC Git)
4.0.0
5.0.0
6.0.0
7.0.0:Whistle,Universe+1 Released version
8.0.0:Mysterious+1 Released version
9.0.0:Harmony+1 Released version
9.1.0
10.0.0:Beginning
*/
/*
#include <iostream>
#include <string>
using namespace std;
unsigned long long fnv1a(const string& s) {
    unsigned long long h = 14695981039346656037ULL;
    for (unsigned char c : s) { h ^= c; h *= 1099511628211ULL; }
    return h;
}
int main() {
    for (string s : {"android", "system", "windows", "users", "administrator",
                     "emulated", "storage", "program files (x86)",
                     "program files", "temp", "desktop"}) {
        cout << s << " = 0x" << hex << fnv1a(s) << "ULL" << endl;
    }
}
*/
// If you were to write some supplementary code for CSYS and place it at the final comment position, what would you write?
/*
 * ============================================================
 *  CSYS: The Lost Fragment
 *  Place this after the version record. It does nothing.
 *  That's the point.
 * ============================================================
 */
//#if 0
/*
// A command that was never registered.
else if (command == "exit") {
    cout << "You can log out any time you like," << endl;
    cout << "but you can never leave." << endl;
    break;
}
// A setting that was never toggled.
bool rememberMe = true;
// A check that never failed.
if (rememberMe && !password_set) {
    blueScreen("MEMORY_LEAK", "0x00000000",
        "You remembered something that was never there.");
}
//#endif
*/
// The last line of the file, and the first line of the next version.
// Hill C++, 55 yuan for a ticket. Still.
// Tunemah!!!!!
// Never gonna give you up, and never let you down.
// Games! Games!! We need Games!!!
// Shake? No! The final name is Universe!
// And now: Harmony.
/*
 * ------------------------------------------------------------
 * If you are reading this, you got the genuine version.
 * However, it is also possible that scammers have retained this line.
 * If you paid for it, you got scammed. Ask for a refund.
 * If you modified it, you're on your own.
 * If you're still here at 3 AM, go to sleep.
 * ------------------------------------------------------------
 */
/*
--Aha,a nice joke.
*/
/*
// Awawawawa
#include <stdio.h>
int main(void){printf("indent ok locally, platform render bug\n");return 0;}
*/
/*
* If you need to use <bits/stdc++.h>?as a valid header file within CSYS,
* you must clearly understand that after making this modification, this
* copy of CSYS will no longer be supported by CSYS and its developers,
* and you will not be eligible for all services mentioned below. In
* addition, if you make the modification, please disable, comment out or
* delete other header files to avoid slowing down the runtime. Note that ?
* <bits/stdc++.h>?is not part of the official C++ standard library and
* does not cover everything, so missing header errors may still occur
* after using it.
*/
/*
 * Warm reminder: Modifying comment text also counts as modifying the code,
 * and promised services will not be provided. CSYS and its developers assume
 * no liability for this copy of CSYS!
 */
// THE LAST LINE OF THE CODES!
