#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct player
{
    int jrno;
    char name[50];
    int runs;
    int wickets;
    int matches;
} player;

player* cricket;
int playercount = 5;

//function declaration
void initcricket();
void addplayers();
void displayallplayers();
void searchplayers();
void updateplayers();
void removeplayers();
void displayTopplayers();
void sortPlayersByRuns();

int main()
{
    int choice;
     cricket=(player*)malloc(100*sizeof(player));
     if(cricket==0)
     {
     	printf("memory allocation failed.\n");
     	return 1;
	 }
     
    //initialize hardcoded players before showing menu
    initcricket();
    while(1)
    {
    	printf("\n=========================================\n");
        printf("<<< player management system >>>\n\n");
        printf("=========================================\n");
        printf("1.add players\n");
        printf("2.display all players\n");
        printf("3.search players\n");
        printf("4.update players\n");
        printf("5.remove players\n");
        printf("6.display top 3 players\n");
        printf("7.exit\n");

        printf("enter choice:");
        scanf("%d",&choice);
        
        printf("\n");

        if(choice==1)addplayers();
        else if(choice==2)displayallplayers();
        else if(choice==3)searchplayers();
        else if(choice==4)updateplayers();
        else if(choice==5)removeplayers();
        else if(choice==6)displayTopplayers();
        else if(choice==7)
        {
            printf("exit");
            break;
        }
        else
        {
            printf("invalid choice:");
        }
    }
    return 0;
}

//hardcoded data
void initcricket()
{
    cricket[0]=(player){7,"dhoni",10773,1,350};
    cricket[1]=(player){45,"rohit",10000,2,300};
    cricket[2]=(player){18,"virat",13000,4,275};
    cricket[3]=(player){12,"bumrah",250,150,120};
    cricket[4]=(player){33,"jadeja",2500,180,160};
}

//add players
void addplayers()
{  
    int i=playercount;
    if(playercount >= 100)
	 {
       printf( "Cannot add more players.\n");
       return;
     }

    printf("enter jersey number?");
    scanf("%d",&cricket[i].jrno);
    printf("enter name? ");
    scanf(" %[^\n]", cricket[i].name);  // Reads full line with spaces
    printf("enter runs?");
    scanf("%d",&cricket[i].runs);
    printf("enter wickets?");
    scanf("%d",&cricket[i].wickets);
    printf("enter matches?");
    scanf("%d",&cricket[i].matches);
    playercount++;

    printf("player added successfully.\n");
}

//display all players
void displayallplayers()
{
    if(playercount==0)
    {
        printf("no player to display.\n");
        return;
    }
    printf("--------------------------------------------\n");
    printf("jrno \tname \truns \twickets\tmatches\n");
    printf("--------------------------------------------\n");
    for(int i=0;i<playercount;i++)
    {
        printf("%d\t%s\t%d\t%d\t%d\n",
               cricket[i].jrno,
               cricket[i].name,
               cricket[i].runs,
               cricket[i].wickets,
               cricket[i].matches);
    }
    printf("----------------------------------------------\n");
}

//search players here
void searchplayers()
{
    int jr;
    printf("enter the jersey number to search:");
    scanf("%d",&jr);
    int found=0;

    for(int i=0;i<playercount;i++)
    {
        if(cricket[i].jrno==jr)
        {
            printf("player found:\n");
            printf("---------------------------------------\n");
            printf("jersey no:%d\n",cricket[i].jrno);
            printf("name:%s\n",cricket[i].name);
            printf("runs:%d\n",cricket[i].runs);
            printf("wickets:%d\n",cricket[i].wickets);
            printf("matches:%d\n",cricket[i].matches);
            printf("----------------------------------------\n");
            found=1;
            break;
        }
    }
    if(found==0)
    {
        printf("player with jersey number %d not found.\n",jr);
    }
}

//update players information
void updateplayers()
{
    int jr,found=0;
    printf("enter jersey number to update?");
    scanf("%d",&jr);
    for(int i=0;i<playercount;i++)
    {
        if(cricket[i].jrno==jr)
        {
        	printf("enter name? ");
            scanf(" %[^\n]",cricket[i].name);  // Reads full line with spaces
            printf("enter new runs:");
            scanf("%d",&cricket[i].runs);
            printf("enter new wickets:");
            scanf("%d",&cricket[i].wickets);
            printf("enter new matches:");
            scanf("%d",&cricket[i].matches);
            printf("player updated successfully.\n");
            found=1;
            break;
        }
    }
    if(found==0)
    {
        printf("player with jersey number %d not found\n",jr);
    }
}

//remove players information
void removeplayers()
{
    int jr,found=0;
    printf("enter the jersey number?");
    scanf("%d",&jr);
    for(int i=0;i<playercount;i++)
    {
        if(cricket[i].jrno==jr)
        {
            for(int j=i;j<playercount-1;j++)
            {
                cricket[j]=cricket[j+1];
            }
            playercount--;
            found=1;
            printf("player removed successfully.\n");
            break;
        }
    }
    if(found==0)
    {
        printf("player not found.\n");
    }
}

//sort players by runs (descending)
void sortPlayersByRuns()
{
    for(int i=0; i<playercount-1; i++)
    {
        for(int j=0; j<playercount-i-1; j++)
        {
            if(cricket[j].runs < cricket[j+1].runs)
            {
                player temp = cricket[j];
                cricket[j] = cricket[j+1];
                cricket[j+1] = temp;
            }
        }
    }
}

//display top players
void displayTopplayers()
{
    if(playercount == 0)
    {
        printf("no player available.\n");
        return;
    }
    sortPlayersByRuns();

    int top = playercount > 3 ? 3 : playercount;
    
    printf("\n**TOP PLAYERS BY RUNS**\n"); 
    printf("-----------------------------------------\n");
    printf("jrno\tname\truns\twickets\tmatches\n");
    printf("-----------------------------------------\n");
    for(int i=0; i<top; i++)
    {
        printf("%d\t%s\t%d\t%d\t%d\n",
            cricket[i].jrno,
            cricket[i].name,
            cricket[i].runs,
            cricket[i].wickets,
            cricket[i].matches);
    }
    printf("--------------------------------------------\n");
}
