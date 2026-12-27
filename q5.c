 #include<stdio.h>


void main()
{
    char board[3][3];
    int i, j, choice, row, col, player = 1, count = 0;
    char mark, ch = '1';

    // Initialize board
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            board[i][j] = ch++;
        }
    }

    while(1)
    {
        // Display board
     
        printf("\n TIC TAC TOE GAME\n\n");
        for(i=0; i<3; i++)
        {
            for(j=0; j<3; j++)
            {
                printf(" %c ", board[i][j]);
                if(j<2) printf("|");
            }
            printf("\n");
            if(i<2) printf("---|---|---\n");
        }

        // Decide player mark
        if(player == 1)
            mark = 'X';
        else
            mark = 'O';

        printf("\nPlayer %d (%c), enter position: ", player, mark);
        scanf("%d", &choice);

        row = (choice - 1) / 3;
        col = (choice - 1) % 3;

        // Check valid move
        if(choice < 1 || choice > 9 || board[row][col]=='X' || board[row][col]=='O')
        {
            printf("\nInvalid move! Press any key...");
           
            continue;
        }

        board[row][col] = mark;
        count++;
 
        // Check win
        for(i=0; i<3; i++)
        {
            if(board[i][0]==board[i][1] && board[i][1]==board[i][2])
                goto win;

            if(board[0][i]==board[1][i] && board[1][i]==board[2][i])
                goto win;
        }

        if(board[0][0]==board[1][1] && board[1][1]==board[2][2])
            goto win;

        if(board[0][2]==board[1][1] && board[1][1]==board[2][0])
            goto win;

        // Draw condition
        if(count == 9)
        {
            
            printf("\nGame is a draw!");
            break;
        }

        // Switch player
        if(player == 1)
            player = 2;
        else
            player = 1;

        continue;

        win:
       
        printf("\nPlayer %d (%c) wins!", player, mark);
        break;
    }

}