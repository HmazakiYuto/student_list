#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<string.h>
#include<time.h>
#include"st_li.h" //student�ｿｽ\�ｿｽ�ｿｽ�ｿｽﾌの抵ｿｽ`

//terminal.integrated.fontfamily
//"terminal.integrated.fontFamily":"MS Gothic"
Student* add_student(Student*head,int id,const char *name,double grade){
    /*�ｿｽw�ｿｽb�ｿｽh�ｿｽ�ｿｽ�ｿｽ�ｿｽnext�ｿｽ�ｿｽnull�ｿｽﾌノ�ｿｽ[�ｿｽh�ｿｽﾜで移難ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽ
    �ｿｽ\�ｿｽ�ｿｽ�ｿｽﾌゑｿｽ�ｿｽ�成�ｿｽ�ｿｽ�ｿｽA�ｿｽ�成�ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽ\�ｿｽ�ｿｽ�ｿｽﾌのア�ｿｽh�ｿｽ�ｿｽ�ｿｽX�ｿｽ�ｿｽO�ｿｽﾌノ�ｿｽ[�ｿｽhnet�ｿｽﾉ難ｿｽ�ｿｽ�ｿｽ�ｿｽ
    */
    
    /*main�ｿｽ�ｿｽhead�ｿｽ�ｿｽ�ｿｽm�ｿｽ�ｿｽ(NULL�ｿｽﾅ擾ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽ)*/
    Student* current_student = head;
    Student* new_student = malloc(sizeof(Student));

    if(new_student == NULL){
        printf("�ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽm�ｿｽﾛ趣ｿｽ�ｿｽs\n");
        return NULL;
    }

    while(1){ //next�ｿｽ�ｿｽnull�ｿｽﾌノ�ｿｽ[�ｿｽh�ｿｽ�ｿｽT�ｿｽ�ｿｽ

         if(current_student->id==id){
            printf("�ｿｽ�ｿｽ�ｿｽ�ｿｽID�ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽﾝゑｿｽ�ｿｽﾜゑｿｽ�ｿｽBID�ｿｽ�ｿｽﾏ更�ｿｽ�ｿｽ�ｿｽﾄゑｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽ\n");
            return NULL;
        }

        if(current_student->next==NULL){
           
            break;
        }//if
        

        current_student = current_student->next;
    }
    //current_student�ｿｽﾉゑｿｽnew_student�ｿｽﾌ前�ｿｽﾌノ�ｿｽ[�ｿｽh�ｿｽﾌア�ｿｽh�ｿｽ�ｿｽ�ｿｽX�ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽB

    
    new_student->id = id;
    new_student->grade = grade;
    new_student->next = NULL;
    strcpy(new_student->name,name);
    current_student->next = new_student;
    printf("�ｿｽo�ｿｽ^�ｿｽ�ｿｽ�ｿｽ�ｿｽ %d %s %d\n",new_student->id,new_student->name,new_student->grade);
    return new_student;

}

Student* find_student(Student* head,int id){

    Student* found_student = head; 
    int flag =0;

    while(1){
        if(found_student->id == id){
            flag = 1;
            break;
        }else{
            if(found_student->next == NULL) break;
            found_student = found_student -> next;
        }
    }

    if(flag ==1){
        printf("id:%d name:%s grade:%d �ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽﾂゑｿｽ�ｿｽ�ｿｽﾜゑｿｽ�ｿｽ�ｿｽ�ｿｽB",found_student->id,found_student->name,found_student->grade);
        return found_student;
    }else{
        return NULL;
    }


}

Student* remove_student(Student*head,int id){
    Student* delete_student = head;
    Student* before_student = NULL;

    int flag = 0;
    while(1){
            if(delete_student->id == id){
                flag = 1;
                break;
            }else{
                if(delete_student->next == NULL) break;
                before_student = delete_student;
                delete_student = delete_student -> next;
            }
        }//w

    if(flag==1){
        if(before_student==NULL){
            free(delete_student);
            printf("�ｿｽ尞懶ｿｽ�ｿｽ�ｿｽ�ｿｽ\n");
            return delete_student;
        }      

        before_student->next = delete_student->next;
        free(delete_student);
        printf("�ｿｽ尞懶ｿｽ�ｿｽ�ｿｽ�ｿｽ\n");
        return delete_student;

    }else{
        printf("�ｿｽ�ｿｽ�ｿｽk�ｿｽ�ｿｽ�ｿｽ�ｿｽ�ｿｽﾂゑｿｽ�ｿｽ�ｿｽﾜゑｿｽ�ｿｽ�ｿｽ\n");
        return NULL;
    }//i
}

void print_students(Student*head){
    
    if(head == NULL||head->next == NULL) {
        printf("�ｿｽ�ｿｽ�ｿｽk�ｿｽﾌ擾ｿｽｪゑｿｽ�ｿｽ�ｿｽﾜゑｿｽ�ｿｽ�ｿｽ");
        return ;
    }
    Student* view_student = head->next;
     while(1){
       printf("%p %d %s %d %p\n",view_student,view_student->id,view_student->name,view_student->grade,view_student->next);
        if(view_student->next==NULL){
            return;
        }else{
            view_student = view_student->next;
        }

    }

}

void free_all(Student* head){
    Student* delete_student = NULL;
    Student* current_student= head->next;

    while(1){
        if(current_student==NULL){
            head->next = NULL;
            
            break;
        }
        
        delete_student = current_student;
        current_student = current_student->next;
        free(delete_student);
    }
    return;
}