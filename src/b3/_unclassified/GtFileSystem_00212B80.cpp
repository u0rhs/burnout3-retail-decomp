// CGTFileSystem::GetFileNameFromDeviceName(const char *) (0x00212B80).
// [C] name: research/retail_names.csv -> GtFileSystem.cpp. Proven byte-matched under b119p + wibo.

class CGTFileSystem {
public:
    static const char * GetFileNameFromDeviceName(const char *);
};

// 0x00212B80
const char * CGTFileSystem::GetFileNameFromDeviceName(const char * name)
{
    for (unsigned int i = 0; i < 4; i++) {
        if (name[i] == ':') {
            name += i + 1;
            break;
        }
    }
    return name;
}
