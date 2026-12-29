#include "b3/classes/EHeadsetTalkControlStatus.h"
class CGtNetworkPlayerManager { public: int GetMyPlayerID() const; };
struct UnkStruct_Msg { unsigned char pad_0[4]; int field_4; unsigned char pad_8[4]; unsigned short field_C; };
class CGtNetworkMessage;
extern "C" int func_002C1F70(void *, int *, unsigned short *);
class CGtNetworkHeadset {
public:
    static void HeadsetControlMessageArrivedCallback(CGtNetworkMessage *, int, void *);
    void SetStatusToSend(EHeadsetTalkControlStatus, int);
    void ChangeControlStateToOtherPlayerTalking(int, unsigned short);
    void ReceiveStatusMessageRequestingTalk(int, int, EHeadsetTalkControlStatus, unsigned short);
    void ReceiveStatusMessageOtherPlayerRequestingTalk(int, int, EHeadsetTalkControlStatus, unsigned short);
    void ReceiveStatusMessageOtherPlayerTalking(int, int, EHeadsetTalkControlStatus, unsigned short);
    unsigned char pad_0[8];
    int field_8;
    unsigned char pad_C[0x8178];   // audit1: was 0x8174 (field_8184..field_81D8 4 low) [C] retail 0x2C0118 lw 0x81D8
    int field_8184;
    int field_8188;
    unsigned char pad_818C[0x4C];
    CGtNetworkPlayerManager *field_81D8;
};
static inline void func_002C0118_inl1(unsigned short s3, int s2, CGtNetworkHeadset * h, int s1, int s0)
{
    h->ReceiveStatusMessageOtherPlayerRequestingTalk(s0, s1, (EHeadsetTalkControlStatus)s2, s3);
}
void CGtNetworkHeadset::HeadsetControlMessageArrivedCallback(CGtNetworkMessage *m, int, void *pv)
{
    int a;
    unsigned short b;
    unsigned short s3;
    UnkStruct_Msg *mm;
    mm = (UnkStruct_Msg *)m;
    CGtNetworkHeadset *h = (CGtNetworkHeadset *)pv;
    int s0;
    if (func_002C1F70(m, &a, &b)) {
        s3 = b;
        int act = a;
        int who = mm->field_4;
        s0 = mm->field_C;
        if (h->field_81D8->GetMyPlayerID() >= 0) {
            switch (h->field_8) {
            case 0:
                switch (act) {
                case 1:
                    h->field_8188 = who;
                    h->SetStatusToSend((EHeadsetTalkControlStatus)3, who);
                    h->field_8 = 3;
                    h->field_8184 = 0;
                    break;
                case 6: h->ChangeControlStateToOtherPlayerTalking(who, s3); break;
                case 0: case 2: case 3: case 4: case 5: break;
                }
                break;
            case 1:
                h->ReceiveStatusMessageRequestingTalk(s0, who, (EHeadsetTalkControlStatus)act, s3); break;
            case 2:
                switch (act) {
                case 0: case 2: case 3: case 4: case 5: case 6: break;
                case 1: h->SetStatusToSend((EHeadsetTalkControlStatus)2, who); break;
                }
                break;
            case 3: func_002C0118_inl1(s3, act, h, who, s0); break;
            case 4: h->ReceiveStatusMessageOtherPlayerTalking(s0, who, (EHeadsetTalkControlStatus)act, s3); break;
            }
        }
    }
}
