#include "Direction_IndCtrl.h"

int hazardLightrequest,directionLightrequest;
int hazardLightrequest_old,directionLightrequest_old;

int controlHazardLight(int ignitionSwitch, int hazardLightSwitch)
{
    if (ignitionSwitch == ACC || ignitionSwitch == ON || ignitionSwitch == OFF || ignitionSwitch == START)
     {
        if (hazardLightSwitch == HAZARD_ON) 
        {
            hazardLightrequest = HAZARD_ON;
            
        } else 
        {
            hazardLightrequest = HAZARD_OFF;
        }
    } 
    else
    {
        if( Direction_ReportErr() > 0)
        {
            return 100;
        }
        else{
            return -100;
        }
        
    }
    return 0;
}
 
int controlDirectionLights(int ignitionSwitch, int directionLightSwitch) 
{
    if (ignitionSwitch == ACC || ignitionSwitch == ON || ignitionSwitch == ON || ignitionSwitch == START) 
    {
        if (directionLightSwitch == LEFT_DIRECTION) 
        {
            directionLightrequest = LEFT_DIRECTION;

        } else if (directionLightSwitch == RIGHT_DIRECTION) 
        {
            directionLightrequest = RIGHT_DIRECTION;
        } else 
        {
            directionLightrequest = DIRECTION_OFF;
        }
    } else 
    {
        return Direction_ReportErr();
    }

    return 0;
}

void Init_DirIndCtl(void)
{
    hazardLightrequest = HAZARD_OFF;
    directionLightrequest = DIRECTION_OFF;
    hazardLightrequest_old = HAZARD_OFF;
    directionLightrequest_old = DIRECTION_OFF;
}