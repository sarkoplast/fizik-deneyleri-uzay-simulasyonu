#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include  <string.h>


char *planet_names[8]={"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune"};
double g[8]={3.70,8.87,9.81,3.71,24.79,10.44,8.69,11.15};
typedef enum {
    FREE_FALL_EXPERIMENT=1,
    UPWARD_PROJECTILE_MOTION_EXPERIMENT,
    WEIGHT_EXPERIMENT,
    GRAVITATIONAL_POTENTIAL_ENERGY_EXPERIMENT,
    HYDROSTATIC_PRESSURE_EXPERIMENT,
    ARCHIMEDES_PRINCIPLE_EXPERIMENT,
    SIMPLE_PENDULUM_PERIOD_EXPERIMENT,
    TENSION_IN_A_FIXED_ROPE_EXPERIMENT,
    ELEVATOR_APPARENT_WEIGHT_EXPERIMENT
} Experiment;

 void free_fall(char *scientist_name,char **planet_names, double *g, int planet_count);
 void upward_throw(char *scientist_name, char **planet_names, double *g, int planet_count);
 void weight(char *scientist_name,char **planet_names, double *g, int planet_count);
 void gravitational_potential_energy(char *scientist_name,char **planet_names, double *g, int planet_count);
 void hydrostatic_pressure(char *scientist_name,char **planet_names, double *g, int planet_count);
 void buoyant_force(char *scientist_name,char **planet_names, double *g, int planet_count);
 void simple_pendulum(char *scientist_name,char **planet_names, double *g, int planet_count);
 void rope_tension(char *scientist_name,char **planet_names, double *g, int planet_count);
 void elevator_experiment(char *scientist_name,char **planet_names, double *g, int planet_count);

int main()
{
    char scientist_name[100];
    printf("Enter scientist's name:\n");
    fgets(scientist_name,sizeof(scientist_name),stdin);
    scientist_name[strcspn(scientist_name, "\n")] = 0;
    printf("-------------------------------------------\n");

    int choice;
    do{

      printf("Choose the experiment you want to do:\n");
      printf("1 - Free Fall Experiment\n");
      printf("2 - Upward Throw Experiment\n");
      printf("3 - Weight Experiment\n");
      printf("4 - Gravitational Potential Energy Experiment\n");
      printf("5 - Hydrostatic Pressure Experiment\n");
      printf("6 - Buoyant Force Experiment\n");
      printf("7 - Simple Pendulum Experiment\n");
      printf("8 - Rope Tension Experiment\n");
      printf("9 - Elevator Experiment\n");
      printf("-1 - Exit\n");

     scanf("%d", &choice);
     printf("-------------------------------------------\n");


    if (choice==-1){
        printf("The experiment has ended.");
        return 0;
    }

    switch(choice){
      case FREE_FALL_EXPERIMENT:
          printf("Free  fall experiment selected.\n");
          free_fall(scientist_name,planet_names,g,8);

          break;

      case UPWARD_PROJECTILE_MOTION_EXPERIMENT:
          printf("Upward projectile motion experiment selected.\n");
          upward_throw(scientist_name,planet_names,g,8);
          break;

      case WEIGHT_EXPERIMENT:
          printf("Weight experiment selected.\n");
          weight(scientist_name,planet_names,g,8);
          break;

      case GRAVITATIONAL_POTENTIAL_ENERGY_EXPERIMENT:
          printf("Gravitational potential energy experiment selected.\n");
          gravitational_potential_energy(scientist_name,planet_names,g,8);
          break;

      case HYDROSTATIC_PRESSURE_EXPERIMENT:
          printf("Hydrostatic pressure experiment selected.\n");
          hydrostatic_pressure(scientist_name,planet_names,g,8);
          break;

      case ARCHIMEDES_PRINCIPLE_EXPERIMENT:
          printf("Archimedes principle experiment selected.\n");
          buoyant_force(scientist_name,planet_names,g,8);
         break;

      case SIMPLE_PENDULUM_PERIOD_EXPERIMENT:
          printf("Simple pendulum period experiment selected.\n");
          simple_pendulum(scientist_name,planet_names,g,8);
          break;

     case TENSION_IN_A_FIXED_ROPE_EXPERIMENT:
          printf("Tension in a fixed rope experiment selected.\n");
          rope_tension(scientist_name,planet_names,g,8);
          break;

     case ELEVATOR_APPARENT_WEIGHT_EXPERIMENT:
          printf("Elevator Apparent weight experiment selected.\n");
          elevator_experiment(scientist_name,planet_names,g,8);
          break;

     default:
          printf("Invalid selection. Please enter a number between 1 and 9, or -1 to exit.\n\n");
    }

    }while(choice!=-1);


return 0;
}





 void free_fall(char *scientist_name, char **planet_names, double *g, int planet_count){
   double t,h;
    printf("Enter the time in seconds:\n");
    scanf("%lf",&t);

    t = (t<0)? -t : t;

    printf("\nResults of the experiment initiated by scientist %s:\n", scientist_name);

    for (int i=0;i< planet_count;i++){
        h =0.5*(*(g + i))*(t*t);
        printf("For %s, the distance traveled in %.2f seconds is %.2f meters.\n", *(planet_names +i),t,h);

    }
    printf("\n");


 }

 void upward_throw(char *scientist_name, char **planet_names, double *g, int planet_count){
   double v0,h_max;
    printf("Please enter the initial velocity of the object:\n");
    scanf("%lf",&v0);
    v0 = (v0<0)? -v0 : v0;
    printf("Results of the experiment initiated by scientist %s: \n", scientist_name);
    for (int i=0;i< planet_count;i++){
        h_max =(v0*v0)/(2*(*(g + i)));
        printf("For %s, the maximum height reached by an object thrown with an initial velocity of %.2f m/s is %.2f meters.\n", *(planet_names +i),v0,h_max);

    }
    printf("\n");


 }


 void weight(char *scientist_name, char **planet_names, double *g, int planet_count){
   double m,G;
    printf("Enter the mass of the object:\n");
    scanf("%lf",&m);
    m = (m<0)? -m : m;
    printf("Results of the experiment initiated by scientist %s: \n", scientist_name);
    for (int i=0;i< planet_count;i++){
        G = m*(*(g + i));
        printf("For %s, the weight of the object is %.2f newtons.\n", *(planet_names +i),G);

    }
    printf("\n");


 }
void gravitational_potential_energy(char *scientist_name, char **planet_names, double *g, int planet_count){
   double m,h,Ep;
    printf("Enter the mass of the object in kilograms and its height in meters.:\n");
    scanf("%lf%lf",&m,&h);
     m = (m<0)? -m : m;
     h = (h<0)? -h : h;
    printf("Results of the experiment initiated by scientist %s: \n", scientist_name);
    for (int i=0;i< planet_count;i++){
        Ep =m*(*(g + i))*h;
        printf("For %s, the gravitational potential energy of the object is %.2f joules.\n", *(planet_names +i),Ep);

    }
    printf("\n");


 }
  void hydrostatic_pressure(char *scientist_name, char **planet_names, double *g, int planet_count){
   double p,h,P;
    printf("Please enter the density  of the liquid in kg/m^3 and the depth in meters:\n");
    scanf("%lf%lf",&p,&h);
    p = (p<0)? -p : p;
    h = (h<0)? -h : h;
    printf("Results of the experiment initiated by scientist %s: \n", scientist_name);
    for (int i=0;i< planet_count;i++){
        P =p*(*(g + i))*h;
        printf("For %s, the hydrostatic pressure of the liquid at the given depth is %.2f pascals.\n", *(planet_names +i),P);

    }
    printf("\n");


 }
  void buoyant_force(char *scientist_name, char **planet_names, double *g, int planet_count){
   double p,V,F;
    printf("Please enter the density of the liquid in kg/m^3 and the submerged volume of the object in cubic meters:\n");
    scanf("%lf%lf",&p,&V);
    p = (p<0)? -p : p;
    V = (V<0)? -V : V;
    printf("Results of the experiment initiated by scientist %s: \n", scientist_name);
    for (int i=0;i< planet_count;i++){
        F =p*(*(g + i))*V;
        printf("For %s, the buoyant force acting on the object is %.2f newtons.\n", *(planet_names +i),F);

    }
    printf("\n");


 }
  void simple_pendulum(char *scientist_name, char **planet_names, double *g, int planet_count){
   double L,T;
    printf("Please enter the length of the pendulum in meters:\n");
    scanf("%lf",&L);
    L = (L<0)? -L : L;
    printf("Results of the experiment initiated by scientist %s: \n", scientist_name);
    for (int i=0;i< planet_count;i++){
       T = 2* M_PI* sqrt(L/ *(g+i));
       printf("For %s, the period of the pendulum (from the starting position to the opposite extreme and back) is %.2f seconds.\n",*(planet_names +i),T);

    }
    printf("\n");


 }
 void rope_tension(char *scientist_name, char **planet_names, double *g, int planet_count){
   double T,m;
   printf("Please enter the mass of the object in kilograms:\n");
    scanf("%lf",&m);
    m = (m<0)? -m : m;
    printf("Results of the experiment initiated by scientist %s: \n", scientist_name);
    for (int i=0;i< planet_count;i++){
        T = m*(*(g + i));
        printf("For %s, the tension in the string is %.2f newtons.\n", *(planet_names +i),T);

    }
    printf("\n");


 }


  void elevator_experiment(char *scientist_name, char **planet_names, double *g, int planet_count){
   double m,a,N;
   int direction, state;
    printf("Please enter the mass of the object in kilograms and the acceleration of the elevator in m/s^2:\n");
    scanf("%lf%lf",&m,&a);

   do{
    printf("Enter the direction of the elevator (1 for upward, 2 for downward):\n");
    scanf("%d", &direction);
    if(direction==1 || direction==2)
        break;
    else
       printf("Invalid selection. Please select 1 or 2.\n");
   }while(1);

   do{
    printf("Is the elevator accelerating or decelerating? (Enter 1 for accelerating, 2 for decelerating)\n");
    scanf("%d", &state);
    if(state==1 || state==2)
        break;
    else
      printf("Invalid selection. Please select 1 or 2.\n");
   }while(1);
    a = (direction==1)? (state==1)? a : -a : (state==1)? -a : a;
    printf("Results of the experiment initiated by scientist %s: \n", scientist_name);
    for (int i=0;i< planet_count;i++){
        N = m*(*(g + i)+a);
        printf("For %s, the effective weight of the object inside the elevator is %.2f newtons.\n", *(planet_names +i),N);

    }
    printf("\n");


 }



