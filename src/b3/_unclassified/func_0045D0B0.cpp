struct UnkStruct_0045D0B0_date {
    int field_0; int field_4; int field_8; int field_C;
    inline void SetDays(int d);
    inline UnkStruct_0045D0B0_date operator-=(const UnkStruct_0045D0B0_date &o);
    inline UnkStruct_0045D0B0_date operator+=(const UnkStruct_0045D0B0_date &o);
    inline UnkStruct_0045D0B0_date operator=(const UnkStruct_0045D0B0_date &o);
};
struct UnkStruct_0045D0B0_ymd { int field_0; int field_4; int field_8; int field_C; };   // days, month, day, year
struct UnkStruct_0045D0B0_now { unsigned short field_0; unsigned short field_2; unsigned short field_4; unsigned short pad[3]; };
struct UnkStruct_0045D0B0_prof {
    unsigned int field_0;       // [G] month 1..12
    unsigned int field_4;       // [G] day
    unsigned int field_8;       // [G] year
    char field_C[0x20];
    char field_2C[0x20];
    char field_4C[0x40];
    char field_8C[0x40];        // [G] e-mail address (checked for '.' and '@')
    char field_CC[3];
    char field_CF[3];
    unsigned char field_D2;
    unsigned char field_D3;
    bool field_D4;
    bool field_D5;
};
struct UnkStruct_0045D0B0_req {     // [G] the request handed to func_0033AE60
    char * field_0; char * field_4; char * field_8; char * field_C;
    char * field_10; char * field_14; char * field_18; char * field_1C;
    unsigned char field_20; unsigned char field_21;
};
struct UnkStruct_0045D0B0_ent {     // [L] CB3VOptionsSelectComponentEntryData (FUN_003be5a0's second argument)
    int field_0; int field_4; void * field_8;
    unsigned char field_C; unsigned char field_D; unsigned char field_E; unsigned char pad_F;
    int field_10;
};
struct UnkStruct_0045D0B0_sel { unsigned short field_0; unsigned short field_2; };   // [L] CB3MenuComponentSelectionData
struct UnkStruct_0045D0B0 {
    unsigned char pad_0[0x4];
    UnkStruct_0045D0B0_ent field_4[9];
    UnkStruct_0045D0B0_sel field_B8;
    UnkStruct_0045D0B0_prof * field_BC;
    unsigned short field_C0;    // [G] day min
    unsigned short field_C2;    // [G] days in the month
    unsigned short field_C4;    // [G] year min
    unsigned short field_C6;    // [G] year max
    UnkStruct_0045D0B0_sel field_C8;
    char * field_CC;
    int field_D0;
    unsigned short * field_D4;
    unsigned char pad_D8[0x4];
    signed char field_DC;
    signed char field_DD;
    unsigned char pad_DE[0x6];
    signed char field_E4;
    signed char field_E5;
    unsigned char field_E6;
};

struct UnkStruct_0045D0B0_lob { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual int vfunc_58(); };
struct UnkStruct_0045D0B0_vc { virtual void v0(); virtual void vfunc_C(); };
struct UnkStruct_0045D0B0_obj { void * vptr; unsigned char pad_4[0xC]; };   // [G] size: only > 8 so it is not small data
struct UnkStruct_0045D0B0_flag { void * vptr; unsigned char pad_4[0x6]; unsigned char field_A; };
struct UnkStruct_0045D0B0_kbd { void * vptr; unsigned char pad_4[0x18]; unsigned char field_1C; };
struct UnkStruct_0045D0B0_pr { void * vptr; unsigned char pad_4[0xC]; unsigned long field_10; };

extern int D_01E90424[];                      // [G] unsized: retail reaches it through lui/lw, not $gp
extern UnkStruct_0045D0B0_obj D_01E3CD44;      // [G] the online/lobby object

struct UnkStruct_D_01E88A80 {
    unsigned char pad_0[0xAC4];
    UnkStruct_0045D0B0_flag field_AC4;
    unsigned char pad_AC5[0xD8 - sizeof(UnkStruct_0045D0B0_flag)];
    UnkStruct_0045D0B0_obj field_B9C;
    unsigned char pad_B9D[0x1E4 - sizeof(UnkStruct_0045D0B0_obj)];
    UnkStruct_0045D0B0_pr field_D80;
    unsigned char pad_D81[0xE8 - sizeof(UnkStruct_0045D0B0_pr)];
    UnkStruct_0045D0B0_obj field_E68;
    unsigned char pad_E69[0xD8 - sizeof(UnkStruct_0045D0B0_obj)];
    UnkStruct_0045D0B0_kbd field_F40;
    unsigned char pad_F41[0x3AF0 - sizeof(UnkStruct_0045D0B0_kbd)];
    UnkStruct_0045D0B0_flag field_4A30;
    unsigned char pad_4A31[0x40 - sizeof(UnkStruct_0045D0B0_flag)];
    UnkStruct_0045D0B0_obj field_4A70;
    unsigned char pad_4A71[0x1608 - sizeof(UnkStruct_0045D0B0_obj)];
    UnkStruct_0045D0B0_obj field_6078;
};

union UnkStruct_01E88A80 {
    struct { UnkStruct_D_01E88A80 field_0; } field_0;
    struct { unsigned char pad_0[0x4A70]; UnkStruct_0045D0B0_obj field_4A70; } field_0_4A70;
    struct { unsigned char pad_0[0x6078]; UnkStruct_0045D0B0_obj field_6078; } field_0_6078;
};
extern UnkStruct_01E88A80 D_01E88A80;     // [G] a text component
extern UnkStruct_0045D0B0_obj D_01E8D4F0;      // [G] the page text component
extern UnkStruct_0045D0B0_obj D_01E8EAF8;      // [G] the scroll bar component

struct UnkStruct_D_01E900B0 {
    unsigned char pad_0[0x190];
    unsigned char field_190[];
};
extern UnkStruct_D_01E900B0 D_01E900B0;

union UnkStruct_01E25C10 {
    struct { unsigned char pad_0[0xCED0]; unsigned char field_CED0[1]; } field_0_CED0;
    struct { unsigned char pad_0[0x17134]; UnkStruct_0045D0B0_obj field_17134; } field_0_17134;
    struct { unsigned char pad_0[0x54BF0]; unsigned char field_54BF0[1]; } field_0_54BF0;
};
extern UnkStruct_01E25C10 D_01E25C10;             // [G] the input manager

struct UnkStruct_D_004EE040 {
    unsigned char pad_0[0x7080];
    unsigned char field_7080[1];                // [G] the input manager
    unsigned char pad_7081[0x26983];
    unsigned char field_2DA04[1];               // [G] the string table
};

union UnkStruct_004EE040 {
    struct { UnkStruct_D_004EE040 field_0; } field_0;
    struct { unsigned char pad_0[0x7080]; unsigned char field_7080[1]; } field_0_7080;
};
extern UnkStruct_004EE040 D_004EE040;
extern unsigned int D_004D383C[];              // [G] days per month, 1-based
extern char D_004D37C0[];                      // [G] 3-character codes, 11 of them
extern char D_004D3820[];                      // [G] 3-character codes, 10 of them
extern char D_004D3870[], D_004D38A0[], D_004D3790[], D_004D37F0[];
extern float D_004D3760[], D_004D3768[], D_004D3770[], D_004D3778[], D_004D3780[];
extern float D_004D38A8[], D_004D38B0[], D_004D38B8[], D_004D38C0[];
extern float D_004D38C8[];
extern const char D_004D3908[], D_004D3918[], D_004D3920[];

extern "C" {
int GetMenuUp__15CB3InputManagerFSc(void *, signed char);
int GetMenuDown__15CB3InputManagerFSc(void *, signed char);
int GetMenuLeft__15CB3InputManagerFSc(void *, signed char);
int GetMenuRight__15CB3InputManagerFSc(void *, signed char);
int GetMenuConfirm__15CB3InputManagerFSc(void *, signed char);
int GetMenuBack__15CB3InputManagerFSc(void *, signed char);
int GetMenuKeyboardShift__15CB3InputManagerFSc(void *, signed char);
int GetMenuKeyboardCapsLock__15CB3InputManagerFSc(void *, signed char);
int GetMenuButton__15CB3InputManagerFQ212CB3MenuInput13EMenuControlsSc(void *, int, signed char);
void FESelect__18CB3HUDSoundManagerFv(void *);
void FEVerticalMove__18CB3HUDSoundManagerFv(void *, int);
void FEKeyboardMove__18CB3HUDSoundManagerFv(void *);
void FEKeyboardSel__18CB3HUDSoundManagerFv(void *);
void FEKeyboardDel__18CB3HUDSoundManagerFv(void *);
void StartLeadOut__18CB3MenuPageManagerF20EB3MenuFlowFSMEvents(void *, int, int);
void StartLeadOutFore__18CB3MenuPageManagerF20EB3MenuFlowFSMEventsb(void *, int, int);
int GetLobbyStatus__17CB3NetworkManagerFv(void *);
int GetErrorString__17CB3NetworkManagerFi(void *, int);
void SetCurrentPrompts__19CB3PromptsComponentFUiUi(void *, unsigned long, unsigned int);   // [G] a1 64-bit: retail passes the ld value untruncated
void Prepare__20CB3PageTextComponentFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2d14EGlobalStringsUi(void *, const float *, const float *, int, unsigned int);
void Prepare__20CB3PageTextComponentFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPCUsUi(void *, const float *, const float *, void *, unsigned int);
unsigned short GetNumLines__20CB3PageTextComponentFv(void *);
void ShowSelectionBar__20CB3PageTextComponentFv(void *);
void Prepare__21CB3ScrollBarComponentFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dfPC29CB3MenuComponentSelectionData(void *, const float *, const float *, float, const void *);
void SetOptionText__26CB3VOptionsSelectComponentFiUi(void *, int, unsigned int);
void Show__28CB3OnScreenKeyboardComponentFbb(void *, int, int);
void SetAllowableCharacters__28CB3OnScreenKeyboardComponentF14EGlobalStrings(void *, int);
void SetDisplayText__28CB3OnScreenKeyboardComponentFPcb(void *, char *, int);
void Select__28CB3OnScreenKeyboardComponentFv(void *);
void SelectNextUp__28CB3OnScreenKeyboardComponentFv(void *);
void SelectNextDown__28CB3OnScreenKeyboardComponentFv(void *);
void SelectNextLeft__28CB3OnScreenKeyboardComponentFv(void *);
void SelectNextRight__28CB3OnScreenKeyboardComponentFv(void *);
void SelectShift__28CB3OnScreenKeyboardComponentFv(void *);
void SelectCapsLock__28CB3OnScreenKeyboardComponentFv(void *);
void SelectSymbols__28CB3OnScreenKeyboardComponentFv(void *);
int func_00271A00(void *, int);                    // [L] CB3Strings::GetString(int) (nahelam_check.csv candidate)
int func_00319330(void *);                         // [L] CB3MenuComponentSelectionData::SelectNext() (low)
int func_00319360(void *);                         // [L] CB3MenuComponentSelectionData::SelectPrev() (agree)
int func_0032B2C0(void *, int, int);
void func_0032D080(void *, int, int, int, int);   // [L] CB3MessageBoxComponent::Prepare (rejected there)
int func_00335DD0(void *, int);
void func_00335F60(void *);
char * func_00335FC0(void *);
int func_00335FD0(void *);
void func_0033AE60(void *, UnkStruct_0045D0B0_req *);
void func_00350CF0(void *);
void func_00351F00(void *, const float *, const float *, const float *, const float *, const float *, int, int, int, int, int, float, float);
int func_00379380(void *);
int func_00379450(void *);
void func_003BC360(void *, int, bool);    // [L] CB3HOptionsSelectComponent::SetEnabledState(int, uint)
void func_003BC540(void *, int, int);             // [L] CB3HOptionsSelectComponent::SetYesNoOption(int, bool)
int func_003BE2A0(void *, void *, void *, float);
int func_003BE5A0(void *, void *, void *);       // [L] CB3VOptionsSelectComponent::Prepare (rejected there)
void func_00436460(UnkStruct_0045D0B0_now *);
int func_0043FF50(char *);
void func_0045C890(UnkStruct_0045D0B0_date *, int, int, int);
void ConvertUTF8toUTF16Fast__10CGtUnicodeFPCUcPUsi(int, unsigned short *, int);
int snprintf(char *, unsigned int, const char *, ...);
char * strcpy(char *, const char *);
char * strncpy(char *, const char *, unsigned int);
char * strchr(const char *, int);
unsigned int strlen(const char *);
}

static inline void func_0045D0B0_vc(void * o) { ((UnkStruct_0045D0B0_vc *)o)->vfunc_C(); }

// [L] leap year (the same inline as func_0045C890's)
static inline unsigned char func_0045D0B0_inl1(int y)
{
    unsigned char leap;
    if (y % 400 == 0) {
        leap = 1;
    } else if (y % 100 == 0) {
        leap = 0;
    } else {
        if (y % 4 == 0) {
            leap = 1;
        } else {
            leap = 0;
        }
    }
    return leap;
}

// day number -> {days, month, day, year}; retail passes the month as func_0045C890's FIRST (day) argument in the month search
inline void UnkStruct_0045D0B0_date::SetDays(int d)
{
    UnkStruct_0045D0B0_date t;
    field_0 = d;
    field_C = d / 366;
    func_0045C890(&t, 1, 1, field_C);
    while (t.field_0 <= d) {
        field_C = field_C + 1;
        func_0045C890(&t, 1, 1, field_C);
    }
    field_C = field_C - 1;
    func_0045C890(&t, 1, 1, field_C);
    field_4 = 1;
    while (t.field_0 <= d) {
        field_4 = field_4 + 1;
        func_0045C890(&t, field_4, 1, field_C);
    }
    field_4 = field_4 - 1;
    func_0045C890(&t, field_4, 1, field_C);
    field_8 = d - t.field_0 + 1;
}
inline UnkStruct_0045D0B0_date UnkStruct_0045D0B0_date::operator-=(const UnkStruct_0045D0B0_date &o) { SetDays(field_0 - o.field_0); return *this; }
inline UnkStruct_0045D0B0_date UnkStruct_0045D0B0_date::operator+=(const UnkStruct_0045D0B0_date &o) {
    SetDays(field_0 + o.field_0);
    UnkStruct_0045D0B0_date r = *this;
    return r;
}
inline UnkStruct_0045D0B0_date UnkStruct_0045D0B0_date::operator=(const UnkStruct_0045D0B0_date &o) { SetDays(o.field_0); return *this; }

static inline void func_0045D0B0_inl3(UnkStruct_0045D0B0 * self)
{
    UnkStruct_0045D0B0_prof * p = self->field_BC;
    bool isLeapFeb = func_0045D0B0_inl1(p->field_8) && (p->field_0 - 1 == 1);
    if (isLeapFeb) {
        unsigned int lo = self->field_C0;
        unsigned int &d = p->field_4;
        if (d < lo)
            d = self->field_C2 + 1;
        else if (self->field_C2 + 1 < d)
            d = lo;
    } else {
        unsigned int lo = self->field_C0;
        unsigned int &d = p->field_4;
        if ((d < lo) != 0)
            d = self->field_C2;
        else if (D_004D383C[p->field_0] < d)
            d = lo;
    }
}

static inline void func_0045D0B0_inl4(UnkStruct_0045D0B0 * self)
{
    func_003BE5A0(&D_01E88A80.field_0.field_0.field_B9C, &self->field_B8, self->field_4);
    SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 0, self->field_BC->field_0 - 1);
    SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 1, self->field_BC->field_4);
    SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 2, self->field_BC->field_8);
    SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 3, !(bool)self->field_BC->field_D4);
    SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 4, self->field_E4);
    SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 5, self->field_E5);
    func_003BC540(&D_01E88A80.field_0.field_0.field_B9C, 7, self->field_BC->field_D5);
}

static inline void func_0045D0B0_ent(UnkStruct_0045D0B0_ent * e, int s, void * p, unsigned char c, unsigned char d, unsigned char f)
{
    e->field_0 = s;
    e->field_8 = p;
    e->field_C = c;
    e->field_D = d;
    e->field_E = f;
    e->field_10 = 0;
    e->field_4 = 0;
}

// the nine-entry details list (states 3 and 6)
static inline void func_0045D0B0_inl5(UnkStruct_0045D0B0 * self)
{
    func_0045D0B0_ent(&self->field_4[0], func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x3F0), D_004D3870, 0xC, 4, 0);
     self->field_4[1].field_0 = func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x3F1); self->field_4[1].field_8 = &self->field_C0; self->field_4[1].field_C = self->field_C2 - self->field_C0; self->field_4[1].field_D = 5; self->field_4[1].field_E = 0; self->field_4[1].field_10 = 0; self->field_4[1].field_4 = 0;
     self->field_4[2].field_0 = func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x3F2); self->field_4[2].field_8 = &self->field_C4; self->field_4[2].field_C = self->field_C6 - self->field_C4; self->field_4[2].field_D = 5; self->field_4[2].field_E = 0; self->field_4[2].field_10 = 0; self->field_4[2].field_4 = 0;
    func_0045D0B0_ent(&self->field_4[3], func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x3F3), D_004D38A0, 2, 4, 0);
    func_0045D0B0_ent(&self->field_4[4], func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x3F6), D_004D3790, 0xB, 4, 0);
    func_0045D0B0_ent(&self->field_4[5], func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x402), D_004D37F0, 0xA, 4, 0);
    func_0045D0B0_ent(&self->field_4[6], func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x3DE), 0, 0, 0, 0);
    func_0045D0B0_ent(&self->field_4[7], func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x40D), 0, 0, 6, 0);
    bool optin = self->field_BC->field_D5;
    func_0045D0B0_ent(&self->field_4[8], func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x40E), 0, 0, 0, !(bool)optin);
    self->field_B8.field_0 = 0;
    self->field_B8.field_2 = 9;
}

// the two-entry under-age / message list
static inline void func_0045D0B0_inl6(UnkStruct_0045D0B0 * self)
{
    func_00351F00(&D_01E88A80.field_0.field_0.field_4A30, D_004D3760, D_004D3768, D_004D3770, D_004D3778, D_004D3780, 0xBC, 3, 1, 3, 0, 28.0f, D_004D3780[0]);
    int t = self->field_D0;
    func_0045D0B0_ent(&self->field_4[0], func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x3E6), (void *)t, 1, 2, 0);
    func_0045D0B0_ent(&self->field_4[1], func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x40E), 0, 0, 0, 1);
    self->field_B8.field_0 = 0;
    self->field_B8.field_2 = 2;
    func_003BE2A0(&D_01E88A80.field_0.field_0.field_B9C, &self->field_B8, self->field_4, 336.0f);
}

// the account request (state 0 option 8 / state 6 option 1); retail: two copies, the first without the e-mail
static inline void func_0045D0B0_inl7(UnkStruct_0045D0B0 * self, bool withEmail, char * date, char * sex, UnkStruct_0045D0B0_req &q)
{
    UnkStruct_0045D0B0_prof * p = self->field_BC;
    snprintf(date, 9, D_004D3908, p->field_8, p->field_0, p->field_4);
    if (self->field_BC->field_D4 != 0)
        strcpy(sex, D_004D3918);
    else
        strcpy(sex, D_004D3920);
    q.field_0 = self->field_BC->field_C;
    q.field_4 = self->field_BC->field_2C;
    q.field_8 = self->field_BC->field_4C;
    q.field_C = withEmail ? self->field_BC->field_8C : 0;
    q.field_10 = date;
    q.field_14 = sex;
    q.field_18 = self->field_BC->field_CC;
    q.field_1C = self->field_BC->field_CF;
    q.field_20 = self->field_BC->field_D2;
    q.field_21 = self->field_BC->field_D3;
    func_0033AE60(&D_01E3CD44, &q);
    self->field_DC = 2;
    self->field_DD = self->field_DC;
    func_0032D080(&D_01E88A80.field_0.field_0.field_E68, 0, 0xBE, 0xF, 0);
    func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_D80);
}

static inline void func_0045D0B0_inl8(UnkStruct_0045D0B0 * self, const unsigned short * text)
{
    void * t0 = (void *)((int)text);
    Prepare__20CB3PageTextComponentFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPCUsUi(&D_01E88A80.field_0.field_0.field_4A70, D_004D38A8, D_004D38B0, t0, 0x65);
}

// 0x0045D0B0
static inline void func_0045D0B0_inl0()
{
    SelectNextDown__28CB3OnScreenKeyboardComponentFv(&D_01E88A80.field_0.field_0.field_F40);
}

static inline void func_0045D0B0_mail(UnkStruct_0045D0B0 * self)
{
    if (self->field_E6 == 0) {
        int n = func_00335FD0(&D_01E25C10.field_0_17134.field_17134);
        if (n < 0) {
            func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x3E0);
            self->field_E6 = 1;
        } else if (n > 0) {
            self->field_CC = func_00335FC0(&D_01E25C10.field_0_17134.field_17134);
            self->field_CC[n - 1] = 0;
            if (*self->field_CC == 0) {
                func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x3E0);
                self->field_E6 = 1;
            } else {
                int u = func_0043FF50(self->field_CC);
                self->field_D4 = (unsigned short *)func_00335DD0(&D_01E3CD44, (n + 1) * 2);
                ConvertUTF8toUTF16Fast__10CGtUnicodeFPCUcPUsi(u, self->field_D4, n + 1);
                self->field_E6 = 1;
            }
        }
        if (n != 0)
            func_00335F60(&D_01E3CD44);
    }
}
#pragma push
#pragma opt_loop_invariants off // [G] N182
extern "C" void func_0045D0B0(UnkStruct_0045D0B0 * self)
{
    char sex[4];
    char date[12];
    if (D_01E90424[0] != 5) return;
    func_0045D0B0_mail(self);
    switch (self->field_DC) {
    case 0:
        if ((GetMenuUp__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0) && func_00319360(&self->field_B8)) ||
            (GetMenuDown__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0) && func_00319330(&self->field_B8))) {
            FEVerticalMove__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0, 1);
            if ((self->field_B8.field_0 == 8 && self->field_4[8].field_E == 0) || self->field_B8.field_0 == 6)
                SetCurrentPrompts__19CB3PromptsComponentFUiUi(&D_01E88A80.field_0.field_0.field_D80, D_01E88A80.field_0.field_0.field_D80.field_10 | 4, 3);
            else
                SetCurrentPrompts__19CB3PromptsComponentFUiUi(&D_01E88A80.field_0.field_0.field_D80, D_01E88A80.field_0.field_0.field_D80.field_10 & ~4, 3);
            return;
        } else if (GetMenuConfirm__15CB3InputManagerFSc(D_004EE040.field_0_7080.field_7080, 0)) {
            FESelect__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0);
            switch ((unsigned short)self->field_B8.field_0) {
            case 6:
                func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_B9C);
                if (self->field_E6 != 0) {
                    self->field_DC = 5;
                    unsigned short nl;
                    if (self->field_CC == 0 || *self->field_CC == 0)
                        func_0045D0B0_inl8(self, (const unsigned short *)func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x3E0));
                    else
                        func_0045D0B0_inl8(self, self->field_D4);
                    nl = GetNumLines__20CB3PageTextComponentFv(&D_01E8D4F0);
                    self->field_C8.field_0 = 0;
                    self->field_C8.field_2 = nl;
                    Prepare__21CB3ScrollBarComponentFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dfPC29CB3MenuComponentSelectionData(&D_01E88A80.field_0.field_0.field_6078, D_004D38B8, D_004D38C0, D_004D38C8[0], &self->field_C8);
                    SetCurrentPrompts__19CB3PromptsComponentFUiUi(&D_01E88A80.field_0.field_0.field_D80, 0x109, 3);
                    ShowSelectionBar__20CB3PageTextComponentFv(&D_01E8D4F0);
                } else {
                    self->field_DC = 4;
                    Prepare__20CB3PageTextComponentFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2d14EGlobalStringsUi(&D_01E8D4F0, D_004D38A8, D_004D38B0, 0xC0C, 0x65);
                    unsigned short nl = GetNumLines__20CB3PageTextComponentFv(&D_01E88A80.field_0_4A70.field_4A70);
                    self->field_C8.field_0 = 0;
                    self->field_C8.field_2 = nl;
                    Prepare__21CB3ScrollBarComponentFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dfPC29CB3MenuComponentSelectionData(&D_01E88A80.field_0.field_0.field_6078, D_004D38B8, D_004D38C0, D_004D38C8[0], &self->field_C8);
                    SetCurrentPrompts__19CB3PromptsComponentFUiUi(&D_01E88A80.field_0.field_0.field_D80, 1, 3);
                }
                break;
            case 0: case 1: case 2: case 3: case 4: case 5: case 7:
                break;
            case 8: {
                if (self->field_4[8].field_E == 0) {
                    UnkStruct_0045D0B0_now now;
                    func_00436460(&now);
                    UnkStruct_0045D0B0_date today, birth, epoch, b;
                    func_0045C890(&epoch, 0, 0, 0);
                    func_0045C890(&today, now.field_4, now.field_2, now.field_0);
                    UnkStruct_0045D0B0_prof * p = self->field_BC;
                    func_0045C890(&birth, self->field_BC->field_4, p->field_0, p->field_8);
                    b = today -= birth;
                    b = b += epoch;
                    if (b.field_C <= 17) {
                        func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_B9C);
                        func_0045D0B0_inl6(self);
                        self->field_DC = 6;
                        self->field_DD = 6;
                    } else {
                         UnkStruct_0045D0B0_req q; func_0045D0B0_inl7(self, false, date, sex, q);
                        self->field_DD = 0;
                    }
                }
                break;
            }
            }
            return;
        } else if (GetMenuBack__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            StartLeadOutFore__18CB3MenuPageManagerF20EB3MenuFlowFSMEventsb(D_01E900B0.field_190, 3, 0);
            return;
        } else if (GetMenuLeft__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0) || GetMenuRight__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0))
        switch ((unsigned short)self->field_B8.field_0) {
        case 0:
            if (GetMenuLeft__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0))
                self->field_BC->field_0--;
            else if (GetMenuRight__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0))
                self->field_BC->field_0++;
            if (self->field_BC->field_0 == 0)
                self->field_BC->field_0 = 12;
            if (self->field_BC->field_0 >= 13)
                self->field_BC->field_0 = 1;
            self->field_C2 = D_004D383C[self->field_BC->field_0];
            SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 0, self->field_BC->field_0 - 1);
            func_0045D0B0_inl3(self);
            SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 1, self->field_BC->field_4);
            break;
        case 1:
            if (GetMenuLeft__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0))
                self->field_BC->field_4--;
            else if (GetMenuRight__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0))
                self->field_BC->field_4++;
            func_0045D0B0_inl3(self);
            SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 1, self->field_BC->field_4);
            break;
        case 2:
            if (GetMenuLeft__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
                self->field_BC->field_8--;
                if (self->field_BC->field_8 < self->field_C4)
                    self->field_BC->field_8 = self->field_C6;
            } else if (GetMenuRight__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
                self->field_BC->field_8++;
                if (self->field_BC->field_8 > self->field_C6)
                    self->field_BC->field_8 = self->field_C4;
            }
            SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 2, self->field_BC->field_8);
            func_0045D0B0_inl3(self);
            SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 1, self->field_BC->field_4);
            break;
        case 3:
            if (GetMenuLeft__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0) || GetMenuRight__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0))
                self->field_BC->field_D4 = !self->field_BC->field_D4;
            if (self->field_BC->field_D4)
                SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 3, 0);
            else
                SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 3, 1);
            break;
        case 4:
            if (GetMenuLeft__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
                self->field_E4--;
                if (self->field_E4 < 0)
                    self->field_E4 = 10;
            } else if (GetMenuRight__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
                self->field_E4 = (self->field_E4 + 1) % 11;
            }
            SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 4, self->field_E4);
            strncpy(self->field_BC->field_CC, D_004D37C0 + self->field_E4 * 3, 3);
            break;
        case 5:
            if (!GetMenuLeft__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) { if (GetMenuRight__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
                self->field_E5 = (self->field_E5 + 1) % 10;
            } } else {
                self->field_E5--;
                if (self->field_E5 < 0)
                    self->field_E5 = 9;
            }
            SetOptionText__26CB3VOptionsSelectComponentFiUi(&D_01E88A80.field_0.field_0.field_B9C, 5, self->field_E5);
            strncpy(self->field_BC->field_CF, D_004D3820 + self->field_E5 * 3, 3);
            break;
        case 6:
            break;
        case 7:
            self->field_BC->field_D5 = !self->field_BC->field_D5;
            func_003BC540(&D_01E88A80.field_0.field_0.field_B9C, 7, self->field_BC->field_D5);
            func_003BC360(&D_01E88A80.field_0.field_0.field_B9C, 8, self->field_BC->field_D5);
            break;
        }
        break;
    case 2: {
        int st;
        st = GetLobbyStatus__17CB3NetworkManagerFv(D_01E25C10.field_0_CED0.field_CED0);
        switch (st) {
        case 0:
            break;
        case 2:
            StartLeadOut__18CB3MenuPageManagerF20EB3MenuFlowFSMEvents(D_01E900B0.field_190, 1, 0);
            break;
        case 1: {
            st = ((UnkStruct_0045D0B0_lob *)&D_01E25C10.field_0_17134.field_17134)->vfunc_58();
            switch (st) {
            case -7:
                StartLeadOut__18CB3MenuPageManagerF20EB3MenuFlowFSMEvents(D_01E900B0.field_190, 0x22, 0);
                break;
            default:
                self->field_DC = 3;
                func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_E68);
                func_0032D080(&D_01E88A80.field_0.field_0.field_E68, 2, GetErrorString__17CB3NetworkManagerFi(D_01E25C10.field_0_CED0.field_CED0, st), 0, 0);
                break;
            }
        }
        }
        break;
    }
    case 3:
        if (func_0032B2C0(&D_01E88A80.field_0.field_0.field_E68, 0, 1) == 0) {
            func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_E68);
            func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_B9C);
            switch (self->field_DD) {
            case 0:

                func_0045D0B0_inl5(self);
                func_0045D0B0_inl4(self);
                if (D_01E88A80.field_0.field_0.field_4A30.field_A)
                    func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_4A30);
                self->field_DC = 0;
                break;
            default:
                if (D_01E88A80.field_0.field_0.field_4A30.field_A)
                    func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_4A30);
                func_0045D0B0_inl6(self);
                self->field_DC = 6;
                break;
            }
        return; }
        break;
    case 4:
        if (GetMenuBack__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            func_0045D0B0_inl4(self);
            self->field_DC = 0;
            SetCurrentPrompts__19CB3PromptsComponentFUiUi(&D_01E88A80.field_0.field_0.field_D80, 0x101, 3);
            func_0045D0B0_vc(&D_01E88A80.field_0_4A70.field_4A70);
            func_0045D0B0_vc(&D_01E8EAF8);
        return; } else if (self->field_E6 != 0) {
            self->field_DC = 5;
            func_0045D0B0_vc(&D_01E8D4F0);
            if (*self->field_CC != 0) { func_0045D0B0_inl8(self, self->field_D4); } else { func_0045D0B0_inl8(self, (const unsigned short *)func_00271A00(D_004EE040.field_0.field_0.field_2DA04, 0x3E0)); }
            ShowSelectionBar__20CB3PageTextComponentFv(&D_01E88A80.field_0.field_0.field_4A70);
            const unsigned short nl = GetNumLines__20CB3PageTextComponentFv(&D_01E88A80.field_0.field_0.field_4A70);
            self->field_C8.field_0 = 0;
            self->field_C8.field_2 = nl;
            func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_6078);
            Prepare__21CB3ScrollBarComponentFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dfPC29CB3MenuComponentSelectionData(&D_01E88A80.field_0.field_0.field_6078, D_004D38B8, D_004D38C0, D_004D38C8[0], &self->field_C8);
            SetCurrentPrompts__19CB3PromptsComponentFUiUi(&D_01E88A80.field_0.field_0.field_D80, 0x109, 3);
        }
        break;
    case 5:
        if (GetMenuBack__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0) || GetMenuConfirm__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            func_00335F60(&D_01E25C10.field_0_17134.field_17134);
            func_0045D0B0_inl4(self);
            func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_4A70);
            self->field_DC = 0;
            func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_6078);
            return;
        } if (GetMenuUp__15CB3InputManagerFSc(D_004EE040.field_0_7080.field_7080, 0) && func_00379380(&D_01E88A80.field_0.field_0.field_4A70)) {
            unsigned short nl = GetNumLines__20CB3PageTextComponentFv(&D_01E88A80.field_0.field_0.field_4A70);
            self->field_C8.field_0 = self->field_C8.field_0 - 1;
            self->field_C8.field_2 = nl;
            return;
        } else if (GetMenuDown__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0) && func_00379450(&D_01E88A80.field_0.field_0.field_4A70)) {
            unsigned short nl = GetNumLines__20CB3PageTextComponentFv(&D_01E88A80.field_0.field_0.field_4A70);
            self->field_C8.field_0 = self->field_C8.field_0 + 1;
            self->field_C8.field_2 = nl;
            return;
        }
        break;
    case 6:
        if ((GetMenuUp__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0) && func_00319360(&self->field_B8)) ||
            (GetMenuDown__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0) && func_00319330(&self->field_B8))) {
            FEVerticalMove__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0, 1);
            if (!(self->field_B8.field_0 == 1 && self->field_4[1].field_E == 0)) { SetCurrentPrompts__19CB3PromptsComponentFUiUi(&D_01E88A80.field_0.field_0.field_D80, ~4 & D_01E88A80.field_0.field_0.field_D80.field_10, 3); } else { SetCurrentPrompts__19CB3PromptsComponentFUiUi(&D_01E88A80.field_0.field_0.field_D80, D_01E88A80.field_0.field_0.field_D80.field_10 | 4, 3); }
            return;
        } else {
if (GetMenuConfirm__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            FESelect__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0);
            switch ((unsigned short)self->field_B8.field_0) {
            case 1:
                if (self->field_4[1].field_E == 0)
                    { UnkStruct_0045D0B0_req q; func_0045D0B0_inl7(self, true, date, sex, q); }
                break;
            }
            return;
        }
        if (GetMenuBack__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_B9C);
            func_0045D0B0_inl5(self);
            func_0045D0B0_inl4(self);
            func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_4A30);
            self->field_DC = 0;
            return;
        }
        if (GetMenuLeft__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0) || GetMenuRight__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            switch ((unsigned short)self->field_B8.field_0) {
            case 0:
                self->field_DC = 1;
                if (D_01E88A80.field_0.field_0.field_AC4.field_A)
                    func_0045D0B0_vc(&D_01E88A80.field_0.field_0.field_AC4);
                Show__28CB3OnScreenKeyboardComponentFbb(&D_01E88A80.field_0.field_0.field_F40, 1, 0);
                SetAllowableCharacters__28CB3OnScreenKeyboardComponentF14EGlobalStrings(&D_01E88A80.field_0.field_0.field_F40, 0x296);
                SetDisplayText__28CB3OnScreenKeyboardComponentFPcb(&D_01E88A80.field_0.field_0.field_F40, self->field_BC->field_8C, 0);
            }
        break; } else { break; }
}

    case 1:
        if (GetMenuLeft__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            SelectNextLeft__28CB3OnScreenKeyboardComponentFv(&D_01E88A80.field_0.field_0.field_F40);
            FEKeyboardMove__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0);
        } else if (GetMenuRight__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            SelectNextRight__28CB3OnScreenKeyboardComponentFv(&D_01E88A80.field_0.field_0.field_F40);
            FEKeyboardMove__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0);
        } else if (GetMenuUp__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            SelectNextUp__28CB3OnScreenKeyboardComponentFv(&D_01E88A80.field_0.field_0.field_F40);
            FEKeyboardMove__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0);
        } else if (GetMenuDown__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            func_0045D0B0_inl0();
            FEKeyboardMove__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0);
        } else if (GetMenuConfirm__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            Select__28CB3OnScreenKeyboardComponentFv(&D_01E88A80.field_0.field_0.field_F40);
            FEKeyboardSel__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0);
        } else if (GetMenuKeyboardShift__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            SelectShift__28CB3OnScreenKeyboardComponentFv(&D_01E88A80.field_0.field_0.field_F40);
            FEKeyboardSel__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0);
        } else if (GetMenuKeyboardCapsLock__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            FEKeyboardSel__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0);
            SelectCapsLock__28CB3OnScreenKeyboardComponentFv(&D_01E88A80.field_0.field_0.field_F40);
        } else if (GetMenuButton__15CB3InputManagerFQ212CB3MenuInput13EMenuControlsSc(D_004EE040.field_0.field_0.field_7080, 0xE, 0)) {
            FEKeyboardSel__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0);
            SelectSymbols__28CB3OnScreenKeyboardComponentFv(&D_01E88A80.field_0.field_0.field_F40);
        } else if (GetMenuButton__15CB3InputManagerFQ212CB3MenuInput13EMenuControlsSc(D_004EE040.field_0.field_0.field_7080, 0xF, 0)) {
            FEKeyboardSel__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0);
            func_00350CF0(&D_01E88A80.field_0.field_0.field_F40);
        } else if (GetMenuBack__15CB3InputManagerFSc(D_004EE040.field_0.field_0.field_7080, 0)) {
            FEKeyboardDel__18CB3HUDSoundManagerFv(D_01E25C10.field_0_54BF0.field_54BF0);
            if (self->field_DC == 1) {
                self->field_DC = 6;
                Show__28CB3OnScreenKeyboardComponentFbb(&D_01E88A80.field_0.field_0.field_F40, 0, 0);
                D_01E88A80.field_0.field_0.field_F40.field_1C = 0;
                bool ok;
                if (strlen(self->field_BC->field_8C) < 6) {
                    ok = false;
                } else if (strchr(self->field_BC->field_8C, '.') == 0 || strchr(self->field_BC->field_8C, '@') == 0) {
                    ok = false;
                } else {
                    if (self->field_BC->field_8C[strlen(self->field_BC->field_8C) - 1] == '.' ||
                        self->field_BC->field_8C[strlen(self->field_BC->field_8C) - 1] == '@')
                        ok = false;
                    else
                        ok = true;
                }
                func_003BC360(&D_01E88A80.field_0.field_0.field_B9C, 1, ok);
            }
        }
        break;
    }
}
#pragma pop
