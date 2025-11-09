#include <stdio.h>

int main(){
    FILE *file_ptr = fopen("/Users/adrianpascal/Desktop/CS/XCode_C/Test/Test/link.txt", "w");
    fprintf(file_ptr, "This file is just to fill the submission.\nHere is the link for the video:\n https://utm-my.sharepoint.com/:v:/g/personal/adrian_pascal_isa_utm_md/ERqV99xp2WhDu1txQ_Hoe3gB55aaRDNmP6ob_VCPufZxlg?e=CXKKCb");
    fclose(file_ptr);
}
