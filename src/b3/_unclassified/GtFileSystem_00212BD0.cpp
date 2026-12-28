// CGTFileSystem::GetFileSystemFromFileName(const char *) (0x00212BD0).
// [C] name: research/retail_names.csv -> GtFileSystem.cpp. Proven byte-matched under b119p + wibo.

class CGTFileSystem {
public:
    static CGTFileSystem * GetFileSystemFromFileName(const char *);
    static CGTFileSystem * mpDefaultFilesystem;
    static unsigned int mnNumFilesystems;
    static CGTFileSystem * mpaFilesystems[2];
};

extern char D_00676470[];
extern "C" char * strncpy(char *, const char *, unsigned int);
extern "C" int func_00127520(const char *, const char *, unsigned int);

// 0x00212BD0
CGTFileSystem * CGTFileSystem::GetFileSystemFromFileName(const char * name)
{
    CGTFileSystem * fs = mpDefaultFilesystem;
    for (unsigned int i = 0; i < 4; i++) {
        if (name[i] == ':') {
            char dev[8];
            strncpy(dev, name, i + 1);
            dev[i + 1] = 0;
            for (unsigned int j = 0; j < mnNumFilesystems; j++) {
                if (func_00127520(dev, D_00676470 + j * 5, 4) == 0) {
                    fs = mpaFilesystems[j];
                    break;
                }
            }
            break;
        }
    }
    return fs;
}
