#include<stdio.h>
#include<stdlib.h>
struct student
{
    int rollno;
    char name[20];
    int cid;
    char dept[20];
    float marks;
}s[70];
void get_records()
{
    int i;
    printf(" enter the records :\n");
    for(i=0;i<70;i++)
    {
        printf("enter the rollno :\n");
        scanf("%d",&s[i].rollno);
        printf("enter the name :\n");
        scanf("%s",s[i].name);
        printf("enter the course id :\n");
        scanf("%d",&s[i].cid);
        printf("enter the department :\n");
        scanf("%s",s[i].dept);
        printf("enter the marks :\n");
        scanf("%f",&s[i].marks);
    }
    printf("records are :\n");
    for(i=0;i<70;i++)
    {
        printf("rollno is %d\n",s[i].rollno);
        printf("name is %s\n",s[i].name);
        printf("course id is %d\n ",s[i].cid);
        printf("depatrment is %s\n ",s[i].dept);
        printf("marks is %f\n",s[i].marks);
    }

}
void add_records()
{
    int i;
    printf("Enter index (0 to 69) to add/update record: ");
    scanf("%d",&i);

    if(i < 0 || i >= 70)
    {
        printf("Invalid index!\n");
        return;
    }
    
    printf("Add a new records:\n");
    printf("enter the rollno of student :\n");
    scanf("%d",&s[i].rollno);
    printf("enter the name of student :\n");
    scanf("%s",s[i].name);
    printf("enter the course id of student:\n");
    scanf("%d",&s[i].cid);
    printf("enetr the department of student:\n");
    scanf("%s",s[i].dept);
    printf("enter the marks of student:\n");
    scanf("%f",&s[i].marks);
    
    printf("records add successfully :\n");
}
void delete_records()
{
    int i, j, rl, found = 0;
    printf("Enter rollno to delete: ");
    scanf("%d", &rl);

    for(i = 0; i < 70; i++)
    {
        if(s[i].rollno == rl)
        {
            for(j = i; j < 69; j++)
            {
                s[j] = s[j + 1];
            }
            found = 1;
            printf("Record deleted successfully\n");
            break;
        }
    }

    if(found == 0)
        printf("Record not found\n");
}

void find_records()
{
    int i,found=0,rlno;
    printf("enter the rollno to find a records:\n");
    scanf("%d",&rlno);
    for(i=0;i<70;i++)
    {
    if(rlno==s[i].rollno)
    {
         printf("rollno is %d\n",s[i].rollno);
        printf("name is %s\n",s[i].name);
        printf("course id is %d\n ",s[i].cid);
        printf("depatrment is %s\n ",s[i].dept);
        printf("marks is %f\n",s[i].marks);
        found=1;
        break;
    }
    }
    if(found==0)
    {
        printf("records unsuuceefull:\n");
    }
}
void update_records()
{
    int i,rno,found=0;
    printf("enter the  new rollno to update reocrds");
    scanf("%d",&rno);
    for(i=0;i<70;i++)
    {
        if(s[i].rollno==rno)
        {
            printf("enter the new rollno:\n");
            scanf("%d",&s[i].rollno);
            printf("enter the new name:\n");
            scanf("%s",s[i].name);
            printf("enter the new course id:\n");
            scanf("%d",&s[i].cid);
            printf("enter the new department:\n");
            scanf("%s",s[i].dept);
            printf("enter the new marks:\n");
            scanf("%f",&s[i].marks);
            found =1;
            break;
        }
    }
    if(found==0)
    {
        printf("records is not found:\n");
    }
}
void display_records()
{
    int i;
    for(i=0;i<70;i++)
    {
        printf("rollno is %d\n",s[i].rollno);
        printf("name is %s\n",s[i].name);
        printf("course id is %d\n ",s[i].cid);
        printf("depatrment is %s\n ",s[i].dept);
        printf("marks is %f\n",s[i].marks);
    }
}
int main()
{
    int ch;
    do
    {
       printf("enter the menues:\n");
       printf("1.get_records\n");
       printf("2.add_records\n");
       printf("3.delete_records\n");
       printf("4.find_records\n");
       printf("5.update_records\n");
       printf("6.display_records()\n");
       printf("7.exit\n");
       printf("enter the choice :\n");
       scanf("%d",&ch);
       switch(ch)
       {
        case 1:
        get_records();
        break;
        case 2:
        add_records();
        break;
        case 3:
        delete_records();
        break;
        case 4:
        find_records();
        break;
        case 5:
        update_records();
        break;
        case 6:
        display_records();
        break;
        case 7:
        exit(0);
        break;
       }
       printf("enter the 1 to continue :\n");
       scanf("%d",&ch);
    } while (ch==1);
    return 0;
}