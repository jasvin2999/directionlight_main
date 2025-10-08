#ifndef EXAMPLE_HPP
#define EXAMPLE_HPP
 
enum IgnitionSwitch 
{
    OFF,
    ACC,
    ON,
    START
};
 
enum DirectionLightSwitch 
{
    DIRECTION_OFF,
    LEFT_DIRECTION,
    RIGHT_DIRECTION
};
 
enum HazardLightSwitch 
{
    HAZARD_OFF,
    HAZARD_ON
};
 
extern int controlHazardLight(int ignitionSwitch, int hazardLightSwitch);
extern int controlDirectionLights(int ignitionSwitch, int directionLightSwitch);
extern void Init_DirIndCtl(void);
 
#endif // EXAMPLE_HPP
