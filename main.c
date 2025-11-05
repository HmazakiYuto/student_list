#include"st_li.h"
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<locale.h>

int main (){
    setlocale(LC_ALL,"");
    Student* head = malloc(sizeof(Student));  
    head->next=NULL;
    char cmd [32];
    int id =0;
    char name[64];
    double grade = 0;


    while(1){
        printf("�R�}���h(add/find/remove/print/free/exit)\n>");
        fgets(cmd,sizeof(cmd),stdin);
        cmd[strcspn(cmd,"\n")] = '\0';
        if(strcmp(cmd,"add")==0){
            printf("id�����\n>");
            scanf("%d",&id);
            getchar();
            printf("name�����\n>");
            fgets(name,sizeof(name),stdin);
            name[strcspn(name,"\n")] = '\0';
            printf("grade�����\n>");
            scanf("%d",&grade);
            getchar();
            add_student(head,id,name,grade);
        } else if(strcmp(cmd,"find")==0){
            printf("�T���������k��id�����\n");
            scanf("%d",&id);
            getchar();
            find_student(head,id);
        }else if(strcmp(cmd,"remove")==0){
            printf("�폜���鐶�k��ID�����\n>");
            scanf("%d",&id);
            getchar();
            remove_student(head,id);
        } else if(strcmp(cmd,"print")==0){
            print_students(head);
        }else if(strcmp(cmd,"free")==0){
            free_all(head);
            printf("���ׂĂ̏����폜���܂���");
        }else if(strcmp(cmd,"exit")==0){
            if(head->next == NULL){
                free(head);
                printf("bi\n");
                break;
            }else{
                free_all(head);
                free(head);
                printf("bi\n");
                break;
            }
        }


    }

    return 0;
}
