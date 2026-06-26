#include<stdio.h>

int main () {

    float N1,N2,N3,N4, Media, NE,MN;

    printf("Insira as notas separados por virgula (Nota,Nota2,Nota3,Nota4): ");
    scanf("%f,%f,%f,%f", &N1,&N2,&N3,N4);

Media = (N1+N2+N3+N4)/4;

if (Media < 7  && Media >=5)

{
printf("\nAluno vai ao Exame")  ;

printf("Insira a nota do exame: ");
scanf("%f", &NE);

MN = Media + NE/2;

 printf("a media do exame eh: %f", MN);


}

else if (Media >= 7)
{
    printf("Aprovado")
}else 
printf("RepROVADO");

return 0;

}