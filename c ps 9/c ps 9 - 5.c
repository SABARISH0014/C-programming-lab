#include <stdio.h>
#include <string.h>

struct WebPage {
    char url[50];
    int downloads;
    char type[30];
};

void Hit(struct WebPage *w) {
    w->downloads++;
}

void Display(struct WebPage w[], int n) {
    printf("\nURL\t\tDownloads\tType\n");
    for (int i = 0; i < n; i++)
        printf("%s\t%d\t\t%s\n", w[i].url, w[i].downloads, w[i].type);
}

int main() {
    struct WebPage w[3];

    scanf("%s %d %s",w[0].url,&w[0].downloads,w[0].type);
    scanf("%s %d %s",w[1].url,&w[1].downloads,w[1].type);
    scanf("%s %d %s",w[2].url,&w[2].downloads,w[2].type);

    Hit(&w[0]);
    Hit(&w[1]);
    Hit(&w[1]);
    Hit(&w[2]);
    Hit(&w[2]);
    Hit(&w[2]);

    Display(w, 3);
    return 0;
}
